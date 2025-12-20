#ifndef NETWORK_PROTOCOL_H
#define NETWORK_PROTOCOL_H

#include <QObject>
#include <QByteArray>
#include <QJsonObject>
#include <QJsonArray>
#include <QJsonDocument>
#include<QDateTime>
// 消息类型枚举
enum MessageType {
    MESSAGE_STRING = 'S',   // 字符串消息
    MESSAGE_JSON   = 'J'    // JSON消息
};

class NetworkProtocol : public QObject
{
    Q_OBJECT

public:
    explicit NetworkProtocol(QObject *parent = nullptr);

    // 打包消息
    static QByteArray packStringMessage(const QString &message);
    static QByteArray packJsonMessage(const QJsonObject &json);
    static QByteArray packOrderMessage(const QJsonArray &dishes, double total);

    // 解析消息
    static QPair<MessageType, QByteArray> unpackMessage(const QByteArray &data);

    // 创建订单JSON
    static QJsonObject createOrderJson(const QJsonArray &dishes, double total);
    static QJsonObject createDishJson(const QString &name, int count, double price);
};

#endif // NETWORK_PROTOCOL_H
