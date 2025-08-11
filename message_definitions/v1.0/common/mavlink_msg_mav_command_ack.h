#pragma once
// MESSAGE MAV_COMMAND_ACK PACKING

#define MAVLINK_MSG_ID_MAV_COMMAND_ACK 181


typedef struct __mavlink_mav_command_ack_t {
 uint64_t time_usec; /*<  Unix timestamp in microseconds*/
 int32_t param1; /*<  Parameter 1, as defined by MAV_CMD enum*/
 int32_t param2; /*<  Parameter 2, as defined by MAV_CMD enum*/
 int32_t param3; /*<  Parameter 3, as defined by MAV_CMD enum*/
 int32_t param4; /*<  Parameter 4, as defined by MAV_CMD enum*/
 uint16_t command; /*<  Command ID, as defined by MAV_CMD enum*/
 uint8_t source_address; /*<  source_address*/
 uint8_t target_address; /*<  target_address*/
 uint8_t result; /*<  See MAV_RESULT enum*/
} mavlink_mav_command_ack_t;

#define MAVLINK_MSG_ID_MAV_COMMAND_ACK_LEN 29
#define MAVLINK_MSG_ID_MAV_COMMAND_ACK_MIN_LEN 29
#define MAVLINK_MSG_ID_181_LEN 29
#define MAVLINK_MSG_ID_181_MIN_LEN 29

#define MAVLINK_MSG_ID_MAV_COMMAND_ACK_CRC 48
#define MAVLINK_MSG_ID_181_CRC 48



#if MAVLINK_COMMAND_24BIT
#define MAVLINK_MESSAGE_INFO_MAV_COMMAND_ACK { \
    181, \
    "MAV_COMMAND_ACK", \
    9, \
    {  { "time_usec", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_mav_command_ack_t, time_usec) }, \
         { "param1", NULL, MAVLINK_TYPE_INT32_T, 0, 8, offsetof(mavlink_mav_command_ack_t, param1) }, \
         { "param2", NULL, MAVLINK_TYPE_INT32_T, 0, 12, offsetof(mavlink_mav_command_ack_t, param2) }, \
         { "param3", NULL, MAVLINK_TYPE_INT32_T, 0, 16, offsetof(mavlink_mav_command_ack_t, param3) }, \
         { "param4", NULL, MAVLINK_TYPE_INT32_T, 0, 20, offsetof(mavlink_mav_command_ack_t, param4) }, \
         { "command", NULL, MAVLINK_TYPE_UINT16_T, 0, 24, offsetof(mavlink_mav_command_ack_t, command) }, \
         { "source_address", NULL, MAVLINK_TYPE_UINT8_T, 0, 26, offsetof(mavlink_mav_command_ack_t, source_address) }, \
         { "target_address", NULL, MAVLINK_TYPE_UINT8_T, 0, 27, offsetof(mavlink_mav_command_ack_t, target_address) }, \
         { "result", NULL, MAVLINK_TYPE_UINT8_T, 0, 28, offsetof(mavlink_mav_command_ack_t, result) }, \
         } \
}
#else
#define MAVLINK_MESSAGE_INFO_MAV_COMMAND_ACK { \
    "MAV_COMMAND_ACK", \
    9, \
    {  { "time_usec", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_mav_command_ack_t, time_usec) }, \
         { "param1", NULL, MAVLINK_TYPE_INT32_T, 0, 8, offsetof(mavlink_mav_command_ack_t, param1) }, \
         { "param2", NULL, MAVLINK_TYPE_INT32_T, 0, 12, offsetof(mavlink_mav_command_ack_t, param2) }, \
         { "param3", NULL, MAVLINK_TYPE_INT32_T, 0, 16, offsetof(mavlink_mav_command_ack_t, param3) }, \
         { "param4", NULL, MAVLINK_TYPE_INT32_T, 0, 20, offsetof(mavlink_mav_command_ack_t, param4) }, \
         { "command", NULL, MAVLINK_TYPE_UINT16_T, 0, 24, offsetof(mavlink_mav_command_ack_t, command) }, \
         { "source_address", NULL, MAVLINK_TYPE_UINT8_T, 0, 26, offsetof(mavlink_mav_command_ack_t, source_address) }, \
         { "target_address", NULL, MAVLINK_TYPE_UINT8_T, 0, 27, offsetof(mavlink_mav_command_ack_t, target_address) }, \
         { "result", NULL, MAVLINK_TYPE_UINT8_T, 0, 28, offsetof(mavlink_mav_command_ack_t, result) }, \
         } \
}
#endif

/**
 * @brief Pack a mav_command_ack message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 *
 * @param time_usec  Unix timestamp in microseconds
 * @param param1  Parameter 1, as defined by MAV_CMD enum
 * @param param2  Parameter 2, as defined by MAV_CMD enum
 * @param param3  Parameter 3, as defined by MAV_CMD enum
 * @param param4  Parameter 4, as defined by MAV_CMD enum
 * @param command  Command ID, as defined by MAV_CMD enum
 * @param source_address  source_address
 * @param target_address  target_address
 * @param result  See MAV_RESULT enum
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_mav_command_ack_pack(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg,
                               uint64_t time_usec, int32_t param1, int32_t param2, int32_t param3, int32_t param4, uint16_t command, uint8_t source_address, uint8_t target_address, uint8_t result)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_MAV_COMMAND_ACK_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_int32_t(buf, 8, param1);
    _mav_put_int32_t(buf, 12, param2);
    _mav_put_int32_t(buf, 16, param3);
    _mav_put_int32_t(buf, 20, param4);
    _mav_put_uint16_t(buf, 24, command);
    _mav_put_uint8_t(buf, 26, source_address);
    _mav_put_uint8_t(buf, 27, target_address);
    _mav_put_uint8_t(buf, 28, result);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_MAV_COMMAND_ACK_LEN);
#else
    mavlink_mav_command_ack_t packet;
    packet.time_usec = time_usec;
    packet.param1 = param1;
    packet.param2 = param2;
    packet.param3 = param3;
    packet.param4 = param4;
    packet.command = command;
    packet.source_address = source_address;
    packet.target_address = target_address;
    packet.result = result;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_MAV_COMMAND_ACK_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_MAV_COMMAND_ACK;
    return mavlink_finalize_message(msg, system_id, component_id, MAVLINK_MSG_ID_MAV_COMMAND_ACK_MIN_LEN, MAVLINK_MSG_ID_MAV_COMMAND_ACK_LEN, MAVLINK_MSG_ID_MAV_COMMAND_ACK_CRC);
}

/**
 * @brief Pack a mav_command_ack message on a channel
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param time_usec  Unix timestamp in microseconds
 * @param param1  Parameter 1, as defined by MAV_CMD enum
 * @param param2  Parameter 2, as defined by MAV_CMD enum
 * @param param3  Parameter 3, as defined by MAV_CMD enum
 * @param param4  Parameter 4, as defined by MAV_CMD enum
 * @param command  Command ID, as defined by MAV_CMD enum
 * @param source_address  source_address
 * @param target_address  target_address
 * @param result  See MAV_RESULT enum
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_mav_command_ack_pack_chan(uint8_t system_id, uint8_t component_id, uint8_t chan,
                               mavlink_message_t* msg,
                                   uint64_t time_usec,int32_t param1,int32_t param2,int32_t param3,int32_t param4,uint16_t command,uint8_t source_address,uint8_t target_address,uint8_t result)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_MAV_COMMAND_ACK_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_int32_t(buf, 8, param1);
    _mav_put_int32_t(buf, 12, param2);
    _mav_put_int32_t(buf, 16, param3);
    _mav_put_int32_t(buf, 20, param4);
    _mav_put_uint16_t(buf, 24, command);
    _mav_put_uint8_t(buf, 26, source_address);
    _mav_put_uint8_t(buf, 27, target_address);
    _mav_put_uint8_t(buf, 28, result);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_MAV_COMMAND_ACK_LEN);
#else
    mavlink_mav_command_ack_t packet;
    packet.time_usec = time_usec;
    packet.param1 = param1;
    packet.param2 = param2;
    packet.param3 = param3;
    packet.param4 = param4;
    packet.command = command;
    packet.source_address = source_address;
    packet.target_address = target_address;
    packet.result = result;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_MAV_COMMAND_ACK_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_MAV_COMMAND_ACK;
    return mavlink_finalize_message_chan(msg, system_id, component_id, chan, MAVLINK_MSG_ID_MAV_COMMAND_ACK_MIN_LEN, MAVLINK_MSG_ID_MAV_COMMAND_ACK_LEN, MAVLINK_MSG_ID_MAV_COMMAND_ACK_CRC);
}

/**
 * @brief Encode a mav_command_ack struct
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 * @param mav_command_ack C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_mav_command_ack_encode(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg, const mavlink_mav_command_ack_t* mav_command_ack)
{
    return mavlink_msg_mav_command_ack_pack(system_id, component_id, msg, mav_command_ack->time_usec, mav_command_ack->param1, mav_command_ack->param2, mav_command_ack->param3, mav_command_ack->param4, mav_command_ack->command, mav_command_ack->source_address, mav_command_ack->target_address, mav_command_ack->result);
}

/**
 * @brief Encode a mav_command_ack struct on a channel
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param mav_command_ack C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_mav_command_ack_encode_chan(uint8_t system_id, uint8_t component_id, uint8_t chan, mavlink_message_t* msg, const mavlink_mav_command_ack_t* mav_command_ack)
{
    return mavlink_msg_mav_command_ack_pack_chan(system_id, component_id, chan, msg, mav_command_ack->time_usec, mav_command_ack->param1, mav_command_ack->param2, mav_command_ack->param3, mav_command_ack->param4, mav_command_ack->command, mav_command_ack->source_address, mav_command_ack->target_address, mav_command_ack->result);
}

/**
 * @brief Send a mav_command_ack message
 * @param chan MAVLink channel to send the message
 *
 * @param time_usec  Unix timestamp in microseconds
 * @param param1  Parameter 1, as defined by MAV_CMD enum
 * @param param2  Parameter 2, as defined by MAV_CMD enum
 * @param param3  Parameter 3, as defined by MAV_CMD enum
 * @param param4  Parameter 4, as defined by MAV_CMD enum
 * @param command  Command ID, as defined by MAV_CMD enum
 * @param source_address  source_address
 * @param target_address  target_address
 * @param result  See MAV_RESULT enum
 */
#ifdef MAVLINK_USE_CONVENIENCE_FUNCTIONS

static inline void mavlink_msg_mav_command_ack_send(mavlink_channel_t chan, uint64_t time_usec, int32_t param1, int32_t param2, int32_t param3, int32_t param4, uint16_t command, uint8_t source_address, uint8_t target_address, uint8_t result)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_MAV_COMMAND_ACK_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_int32_t(buf, 8, param1);
    _mav_put_int32_t(buf, 12, param2);
    _mav_put_int32_t(buf, 16, param3);
    _mav_put_int32_t(buf, 20, param4);
    _mav_put_uint16_t(buf, 24, command);
    _mav_put_uint8_t(buf, 26, source_address);
    _mav_put_uint8_t(buf, 27, target_address);
    _mav_put_uint8_t(buf, 28, result);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_MAV_COMMAND_ACK, buf, MAVLINK_MSG_ID_MAV_COMMAND_ACK_MIN_LEN, MAVLINK_MSG_ID_MAV_COMMAND_ACK_LEN, MAVLINK_MSG_ID_MAV_COMMAND_ACK_CRC);
#else
    mavlink_mav_command_ack_t packet;
    packet.time_usec = time_usec;
    packet.param1 = param1;
    packet.param2 = param2;
    packet.param3 = param3;
    packet.param4 = param4;
    packet.command = command;
    packet.source_address = source_address;
    packet.target_address = target_address;
    packet.result = result;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_MAV_COMMAND_ACK, (const char *)&packet, MAVLINK_MSG_ID_MAV_COMMAND_ACK_MIN_LEN, MAVLINK_MSG_ID_MAV_COMMAND_ACK_LEN, MAVLINK_MSG_ID_MAV_COMMAND_ACK_CRC);
#endif
}

/**
 * @brief Send a mav_command_ack message
 * @param chan MAVLink channel to send the message
 * @param struct The MAVLink struct to serialize
 */
static inline void mavlink_msg_mav_command_ack_send_struct(mavlink_channel_t chan, const mavlink_mav_command_ack_t* mav_command_ack)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mavlink_msg_mav_command_ack_send(chan, mav_command_ack->time_usec, mav_command_ack->param1, mav_command_ack->param2, mav_command_ack->param3, mav_command_ack->param4, mav_command_ack->command, mav_command_ack->source_address, mav_command_ack->target_address, mav_command_ack->result);
#else
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_MAV_COMMAND_ACK, (const char *)mav_command_ack, MAVLINK_MSG_ID_MAV_COMMAND_ACK_MIN_LEN, MAVLINK_MSG_ID_MAV_COMMAND_ACK_LEN, MAVLINK_MSG_ID_MAV_COMMAND_ACK_CRC);
#endif
}

#if MAVLINK_MSG_ID_MAV_COMMAND_ACK_LEN <= MAVLINK_MAX_PAYLOAD_LEN
/*
  This varient of _send() can be used to save stack space by re-using
  memory from the receive buffer.  The caller provides a
  mavlink_message_t which is the size of a full mavlink message. This
  is usually the receive buffer for the channel, and allows a reply to an
  incoming message with minimum stack space usage.
 */
static inline void mavlink_msg_mav_command_ack_send_buf(mavlink_message_t *msgbuf, mavlink_channel_t chan,  uint64_t time_usec, int32_t param1, int32_t param2, int32_t param3, int32_t param4, uint16_t command, uint8_t source_address, uint8_t target_address, uint8_t result)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char *buf = (char *)msgbuf;
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_int32_t(buf, 8, param1);
    _mav_put_int32_t(buf, 12, param2);
    _mav_put_int32_t(buf, 16, param3);
    _mav_put_int32_t(buf, 20, param4);
    _mav_put_uint16_t(buf, 24, command);
    _mav_put_uint8_t(buf, 26, source_address);
    _mav_put_uint8_t(buf, 27, target_address);
    _mav_put_uint8_t(buf, 28, result);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_MAV_COMMAND_ACK, buf, MAVLINK_MSG_ID_MAV_COMMAND_ACK_MIN_LEN, MAVLINK_MSG_ID_MAV_COMMAND_ACK_LEN, MAVLINK_MSG_ID_MAV_COMMAND_ACK_CRC);
#else
    mavlink_mav_command_ack_t *packet = (mavlink_mav_command_ack_t *)msgbuf;
    packet->time_usec = time_usec;
    packet->param1 = param1;
    packet->param2 = param2;
    packet->param3 = param3;
    packet->param4 = param4;
    packet->command = command;
    packet->source_address = source_address;
    packet->target_address = target_address;
    packet->result = result;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_MAV_COMMAND_ACK, (const char *)packet, MAVLINK_MSG_ID_MAV_COMMAND_ACK_MIN_LEN, MAVLINK_MSG_ID_MAV_COMMAND_ACK_LEN, MAVLINK_MSG_ID_MAV_COMMAND_ACK_CRC);
#endif
}
#endif

#endif

// MESSAGE MAV_COMMAND_ACK UNPACKING


/**
 * @brief Get field time_usec from mav_command_ack message
 *
 * @return  Unix timestamp in microseconds
 */
static inline uint64_t mavlink_msg_mav_command_ack_get_time_usec(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint64_t(msg,  0);
}

/**
 * @brief Get field param1 from mav_command_ack message
 *
 * @return  Parameter 1, as defined by MAV_CMD enum
 */
static inline int32_t mavlink_msg_mav_command_ack_get_param1(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  8);
}

/**
 * @brief Get field param2 from mav_command_ack message
 *
 * @return  Parameter 2, as defined by MAV_CMD enum
 */
static inline int32_t mavlink_msg_mav_command_ack_get_param2(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  12);
}

/**
 * @brief Get field param3 from mav_command_ack message
 *
 * @return  Parameter 3, as defined by MAV_CMD enum
 */
static inline int32_t mavlink_msg_mav_command_ack_get_param3(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  16);
}

/**
 * @brief Get field param4 from mav_command_ack message
 *
 * @return  Parameter 4, as defined by MAV_CMD enum
 */
static inline int32_t mavlink_msg_mav_command_ack_get_param4(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  20);
}

/**
 * @brief Get field command from mav_command_ack message
 *
 * @return  Command ID, as defined by MAV_CMD enum
 */
static inline uint16_t mavlink_msg_mav_command_ack_get_command(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint16_t(msg,  24);
}

/**
 * @brief Get field source_address from mav_command_ack message
 *
 * @return  source_address
 */
static inline uint8_t mavlink_msg_mav_command_ack_get_source_address(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  26);
}

/**
 * @brief Get field target_address from mav_command_ack message
 *
 * @return  target_address
 */
static inline uint8_t mavlink_msg_mav_command_ack_get_target_address(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  27);
}

/**
 * @brief Get field result from mav_command_ack message
 *
 * @return  See MAV_RESULT enum
 */
static inline uint8_t mavlink_msg_mav_command_ack_get_result(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  28);
}

/**
 * @brief Decode a mav_command_ack message into a struct
 *
 * @param msg The message to decode
 * @param mav_command_ack C-struct to decode the message contents into
 */
static inline void mavlink_msg_mav_command_ack_decode(const mavlink_message_t* msg, mavlink_mav_command_ack_t* mav_command_ack)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mav_command_ack->time_usec = mavlink_msg_mav_command_ack_get_time_usec(msg);
    mav_command_ack->param1 = mavlink_msg_mav_command_ack_get_param1(msg);
    mav_command_ack->param2 = mavlink_msg_mav_command_ack_get_param2(msg);
    mav_command_ack->param3 = mavlink_msg_mav_command_ack_get_param3(msg);
    mav_command_ack->param4 = mavlink_msg_mav_command_ack_get_param4(msg);
    mav_command_ack->command = mavlink_msg_mav_command_ack_get_command(msg);
    mav_command_ack->source_address = mavlink_msg_mav_command_ack_get_source_address(msg);
    mav_command_ack->target_address = mavlink_msg_mav_command_ack_get_target_address(msg);
    mav_command_ack->result = mavlink_msg_mav_command_ack_get_result(msg);
#else
        uint8_t len = msg->len < MAVLINK_MSG_ID_MAV_COMMAND_ACK_LEN? msg->len : MAVLINK_MSG_ID_MAV_COMMAND_ACK_LEN;
        memset(mav_command_ack, 0, MAVLINK_MSG_ID_MAV_COMMAND_ACK_LEN);
    memcpy(mav_command_ack, _MAV_PAYLOAD(msg), len);
#endif
}
