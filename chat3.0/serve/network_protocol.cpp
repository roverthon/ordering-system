#include "network_protocol.h"
#include <QDebug>

NetworkProtocol::NetworkProtocol(QObject *parent) : QObject(parent)
{
}

// 打包字符串消息
QByteArray NetworkProtocol::packStringMessage(const QString &message)
{
    QByteArray data;
    data.append(static_cast<char>(MESSAGE_STRING));
    data.append(message.toUtf8());
    return data;
}

// 打包JSON消息
QByteArray NetworkProtocol::packJsonMessage(const QJsonObject &json)
{
    QJsonDocument doc(json);
    QByteArray jsonData = doc.toJson(QJsonDocument::Compact);

    QByteArray data;
    data.append(static_cast<char>(MESSAGE_JSON));
    data.append(jsonData);
    return data;
}

// 打包订单消息
QByteArray NetworkProtocol::packOrderMessage(const QJsonArray &dishes, double total)
{
    QJsonObject order = createOrderJson(dishes, total);
    return packJsonMessage(order);
}

// 解析消息
QPair<MessageType, QByteArray> NetworkProtocol::unpackMessage(const QByteArray &data)
{
    if (data.isEmpty()) {
        return qMakePair(static_cast<MessageType>(0), QByteArray());
    }

    MessageType type = static_cast<MessageType>(data.at(0));
    QByteArray content = data.mid(1); // 跳过第一个字节（类型标识）

    return qMakePair(type, content);
}

// 创建订单JSON
QJsonObject NetworkProtocol::createOrderJson(const QJsonArray &dishes, double total)
{
    QJsonObject order;
    order["type"] = "order";
    order["dishes"] = dishes;
    order["total"] = total;
    order["timestamp"] = QDateTime::currentDateTime().toString("yyyy-MM-dd HH:mm:ss");
    return order;
}

// 创建菜品JSON
QJsonObject NetworkProtocol::createDishJson(const QString &name, int count, double price)
{
    QJsonObject dish;
    dish["name"] = name;
    dish["count"] = count;
    dish["price"] = price;
    dish["subtotal"] = count * price;
    return dish;
}
