#pragma once
// MESSAGE DEV_HEARTBEAT PACKING

#define MAVLINK_MSG_ID_DEV_HEARTBEAT 184


typedef struct __mavlink_dev_heartbeat_t {
 uint8_t type; /*<  type*/
 uint8_t system_status; /*<  system_status*/
 uint8_t count; /*<  count*/
} mavlink_dev_heartbeat_t;

#define MAVLINK_MSG_ID_DEV_HEARTBEAT_LEN 3
#define MAVLINK_MSG_ID_DEV_HEARTBEAT_MIN_LEN 3
#define MAVLINK_MSG_ID_184_LEN 3
#define MAVLINK_MSG_ID_184_MIN_LEN 3

#define MAVLINK_MSG_ID_DEV_HEARTBEAT_CRC 65
#define MAVLINK_MSG_ID_184_CRC 65



#if MAVLINK_COMMAND_24BIT
#define MAVLINK_MESSAGE_INFO_DEV_HEARTBEAT { \
    184, \
    "DEV_HEARTBEAT", \
    3, \
    {  { "type", NULL, MAVLINK_TYPE_UINT8_T, 0, 0, offsetof(mavlink_dev_heartbeat_t, type) }, \
         { "system_status", NULL, MAVLINK_TYPE_UINT8_T, 0, 1, offsetof(mavlink_dev_heartbeat_t, system_status) }, \
         { "count", NULL, MAVLINK_TYPE_UINT8_T, 0, 2, offsetof(mavlink_dev_heartbeat_t, count) }, \
         } \
}
#else
#define MAVLINK_MESSAGE_INFO_DEV_HEARTBEAT { \
    "DEV_HEARTBEAT", \
    3, \
    {  { "type", NULL, MAVLINK_TYPE_UINT8_T, 0, 0, offsetof(mavlink_dev_heartbeat_t, type) }, \
         { "system_status", NULL, MAVLINK_TYPE_UINT8_T, 0, 1, offsetof(mavlink_dev_heartbeat_t, system_status) }, \
         { "count", NULL, MAVLINK_TYPE_UINT8_T, 0, 2, offsetof(mavlink_dev_heartbeat_t, count) }, \
         } \
}
#endif

/**
 * @brief Pack a dev_heartbeat message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 *
 * @param type  type
 * @param system_status  system_status
 * @param count  count
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_dev_heartbeat_pack(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg,
                               uint8_t type, uint8_t system_status, uint8_t count)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_DEV_HEARTBEAT_LEN];
    _mav_put_uint8_t(buf, 0, type);
    _mav_put_uint8_t(buf, 1, system_status);
    _mav_put_uint8_t(buf, 2, count);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_DEV_HEARTBEAT_LEN);
#else
    mavlink_dev_heartbeat_t packet;
    packet.type = type;
    packet.system_status = system_status;
    packet.count = count;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_DEV_HEARTBEAT_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_DEV_HEARTBEAT;
    return mavlink_finalize_message(msg, system_id, component_id, MAVLINK_MSG_ID_DEV_HEARTBEAT_MIN_LEN, MAVLINK_MSG_ID_DEV_HEARTBEAT_LEN, MAVLINK_MSG_ID_DEV_HEARTBEAT_CRC);
}

/**
 * @brief Pack a dev_heartbeat message on a channel
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param type  type
 * @param system_status  system_status
 * @param count  count
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_dev_heartbeat_pack_chan(uint8_t system_id, uint8_t component_id, uint8_t chan,
                               mavlink_message_t* msg,
                                   uint8_t type,uint8_t system_status,uint8_t count)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_DEV_HEARTBEAT_LEN];
    _mav_put_uint8_t(buf, 0, type);
    _mav_put_uint8_t(buf, 1, system_status);
    _mav_put_uint8_t(buf, 2, count);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_DEV_HEARTBEAT_LEN);
#else
    mavlink_dev_heartbeat_t packet;
    packet.type = type;
    packet.system_status = system_status;
    packet.count = count;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_DEV_HEARTBEAT_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_DEV_HEARTBEAT;
    return mavlink_finalize_message_chan(msg, system_id, component_id, chan, MAVLINK_MSG_ID_DEV_HEARTBEAT_MIN_LEN, MAVLINK_MSG_ID_DEV_HEARTBEAT_LEN, MAVLINK_MSG_ID_DEV_HEARTBEAT_CRC);
}

/**
 * @brief Encode a dev_heartbeat struct
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 * @param dev_heartbeat C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_dev_heartbeat_encode(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg, const mavlink_dev_heartbeat_t* dev_heartbeat)
{
    return mavlink_msg_dev_heartbeat_pack(system_id, component_id, msg, dev_heartbeat->type, dev_heartbeat->system_status, dev_heartbeat->count);
}

/**
 * @brief Encode a dev_heartbeat struct on a channel
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param dev_heartbeat C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_dev_heartbeat_encode_chan(uint8_t system_id, uint8_t component_id, uint8_t chan, mavlink_message_t* msg, const mavlink_dev_heartbeat_t* dev_heartbeat)
{
    return mavlink_msg_dev_heartbeat_pack_chan(system_id, component_id, chan, msg, dev_heartbeat->type, dev_heartbeat->system_status, dev_heartbeat->count);
}

/**
 * @brief Send a dev_heartbeat message
 * @param chan MAVLink channel to send the message
 *
 * @param type  type
 * @param system_status  system_status
 * @param count  count
 */
#ifdef MAVLINK_USE_CONVENIENCE_FUNCTIONS

static inline void mavlink_msg_dev_heartbeat_send(mavlink_channel_t chan, uint8_t type, uint8_t system_status, uint8_t count)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_DEV_HEARTBEAT_LEN];
    _mav_put_uint8_t(buf, 0, type);
    _mav_put_uint8_t(buf, 1, system_status);
    _mav_put_uint8_t(buf, 2, count);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_DEV_HEARTBEAT, buf, MAVLINK_MSG_ID_DEV_HEARTBEAT_MIN_LEN, MAVLINK_MSG_ID_DEV_HEARTBEAT_LEN, MAVLINK_MSG_ID_DEV_HEARTBEAT_CRC);
#else
    mavlink_dev_heartbeat_t packet;
    packet.type = type;
    packet.system_status = system_status;
    packet.count = count;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_DEV_HEARTBEAT, (const char *)&packet, MAVLINK_MSG_ID_DEV_HEARTBEAT_MIN_LEN, MAVLINK_MSG_ID_DEV_HEARTBEAT_LEN, MAVLINK_MSG_ID_DEV_HEARTBEAT_CRC);
#endif
}

/**
 * @brief Send a dev_heartbeat message
 * @param chan MAVLink channel to send the message
 * @param struct The MAVLink struct to serialize
 */
static inline void mavlink_msg_dev_heartbeat_send_struct(mavlink_channel_t chan, const mavlink_dev_heartbeat_t* dev_heartbeat)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mavlink_msg_dev_heartbeat_send(chan, dev_heartbeat->type, dev_heartbeat->system_status, dev_heartbeat->count);
#else
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_DEV_HEARTBEAT, (const char *)dev_heartbeat, MAVLINK_MSG_ID_DEV_HEARTBEAT_MIN_LEN, MAVLINK_MSG_ID_DEV_HEARTBEAT_LEN, MAVLINK_MSG_ID_DEV_HEARTBEAT_CRC);
#endif
}

#if MAVLINK_MSG_ID_DEV_HEARTBEAT_LEN <= MAVLINK_MAX_PAYLOAD_LEN
/*
  This varient of _send() can be used to save stack space by re-using
  memory from the receive buffer.  The caller provides a
  mavlink_message_t which is the size of a full mavlink message. This
  is usually the receive buffer for the channel, and allows a reply to an
  incoming message with minimum stack space usage.
 */
static inline void mavlink_msg_dev_heartbeat_send_buf(mavlink_message_t *msgbuf, mavlink_channel_t chan,  uint8_t type, uint8_t system_status, uint8_t count)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char *buf = (char *)msgbuf;
    _mav_put_uint8_t(buf, 0, type);
    _mav_put_uint8_t(buf, 1, system_status);
    _mav_put_uint8_t(buf, 2, count);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_DEV_HEARTBEAT, buf, MAVLINK_MSG_ID_DEV_HEARTBEAT_MIN_LEN, MAVLINK_MSG_ID_DEV_HEARTBEAT_LEN, MAVLINK_MSG_ID_DEV_HEARTBEAT_CRC);
#else
    mavlink_dev_heartbeat_t *packet = (mavlink_dev_heartbeat_t *)msgbuf;
    packet->type = type;
    packet->system_status = system_status;
    packet->count = count;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_DEV_HEARTBEAT, (const char *)packet, MAVLINK_MSG_ID_DEV_HEARTBEAT_MIN_LEN, MAVLINK_MSG_ID_DEV_HEARTBEAT_LEN, MAVLINK_MSG_ID_DEV_HEARTBEAT_CRC);
#endif
}
#endif

#endif

// MESSAGE DEV_HEARTBEAT UNPACKING


/**
 * @brief Get field type from dev_heartbeat message
 *
 * @return  type
 */
static inline uint8_t mavlink_msg_dev_heartbeat_get_type(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  0);
}

/**
 * @brief Get field system_status from dev_heartbeat message
 *
 * @return  system_status
 */
static inline uint8_t mavlink_msg_dev_heartbeat_get_system_status(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  1);
}

/**
 * @brief Get field count from dev_heartbeat message
 *
 * @return  count
 */
static inline uint8_t mavlink_msg_dev_heartbeat_get_count(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  2);
}

/**
 * @brief Decode a dev_heartbeat message into a struct
 *
 * @param msg The message to decode
 * @param dev_heartbeat C-struct to decode the message contents into
 */
static inline void mavlink_msg_dev_heartbeat_decode(const mavlink_message_t* msg, mavlink_dev_heartbeat_t* dev_heartbeat)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    dev_heartbeat->type = mavlink_msg_dev_heartbeat_get_type(msg);
    dev_heartbeat->system_status = mavlink_msg_dev_heartbeat_get_system_status(msg);
    dev_heartbeat->count = mavlink_msg_dev_heartbeat_get_count(msg);
#else
        uint8_t len = msg->len < MAVLINK_MSG_ID_DEV_HEARTBEAT_LEN? msg->len : MAVLINK_MSG_ID_DEV_HEARTBEAT_LEN;
        memset(dev_heartbeat, 0, MAVLINK_MSG_ID_DEV_HEARTBEAT_LEN);
    memcpy(dev_heartbeat, _MAV_PAYLOAD(msg), len);
#endif
}
