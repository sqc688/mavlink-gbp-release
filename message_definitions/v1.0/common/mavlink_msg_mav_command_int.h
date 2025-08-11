#pragma once
// MESSAGE MAV_COMMAND_INT PACKING

#define MAVLINK_MSG_ID_MAV_COMMAND_INT 180


typedef struct __mavlink_mav_command_int_t {
 uint64_t time_usec; /*<  Unix timestamp in microseconds*/
 int32_t param1; /*<  Parameter 1, as defined by MAV_CMD enum*/
 int32_t param2; /*<  Parameter 2, as defined by MAV_CMD enum*/
 int32_t param3; /*<  Parameter 3, as defined by MAV_CMD enum*/
 int32_t param4; /*<  Parameter 4, as defined by MAV_CMD enum*/
 int32_t param5; /*<  Parameter 5, as defined by MAV_CMD enum*/
 int32_t param6; /*<  Parameter 6, as defined by MAV_CMD enum*/
 int32_t param7; /*<  Parameter 7, as defined by MAV_CMD enum*/
 int32_t param8; /*<  Parameter 8, as defined by MAV_CMD enum*/
 int32_t param9; /*<  Parameter 9, as defined by MAV_CMD enum*/
 int32_t param10; /*<  Parameter 10, as defined by MAV_CMD enum*/
 int32_t param11; /*<  Parameter 11, as defined by MAV_CMD enum*/
 int32_t param12; /*<  Parameter 12, as defined by MAV_CMD enum*/
 uint16_t command; /*<  Command ID, as defined by MAV_CMD enum*/
 uint8_t source_address; /*<  source_address*/
 uint8_t target_address; /*<  target_address*/
 uint8_t confirmation; /*<  0: First transmission of this command. 1-255: Confirmation transmissions (e.g. for kill command)*/
} mavlink_mav_command_int_t;

#define MAVLINK_MSG_ID_MAV_COMMAND_INT_LEN 61
#define MAVLINK_MSG_ID_MAV_COMMAND_INT_MIN_LEN 61
#define MAVLINK_MSG_ID_180_LEN 61
#define MAVLINK_MSG_ID_180_MIN_LEN 61

#define MAVLINK_MSG_ID_MAV_COMMAND_INT_CRC 245
#define MAVLINK_MSG_ID_180_CRC 245



#if MAVLINK_COMMAND_24BIT
#define MAVLINK_MESSAGE_INFO_MAV_COMMAND_INT { \
    180, \
    "MAV_COMMAND_INT", \
    17, \
    {  { "time_usec", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_mav_command_int_t, time_usec) }, \
         { "param1", NULL, MAVLINK_TYPE_INT32_T, 0, 8, offsetof(mavlink_mav_command_int_t, param1) }, \
         { "param2", NULL, MAVLINK_TYPE_INT32_T, 0, 12, offsetof(mavlink_mav_command_int_t, param2) }, \
         { "param3", NULL, MAVLINK_TYPE_INT32_T, 0, 16, offsetof(mavlink_mav_command_int_t, param3) }, \
         { "param4", NULL, MAVLINK_TYPE_INT32_T, 0, 20, offsetof(mavlink_mav_command_int_t, param4) }, \
         { "param5", NULL, MAVLINK_TYPE_INT32_T, 0, 24, offsetof(mavlink_mav_command_int_t, param5) }, \
         { "param6", NULL, MAVLINK_TYPE_INT32_T, 0, 28, offsetof(mavlink_mav_command_int_t, param6) }, \
         { "param7", NULL, MAVLINK_TYPE_INT32_T, 0, 32, offsetof(mavlink_mav_command_int_t, param7) }, \
         { "param8", NULL, MAVLINK_TYPE_INT32_T, 0, 36, offsetof(mavlink_mav_command_int_t, param8) }, \
         { "param9", NULL, MAVLINK_TYPE_INT32_T, 0, 40, offsetof(mavlink_mav_command_int_t, param9) }, \
         { "param10", NULL, MAVLINK_TYPE_INT32_T, 0, 44, offsetof(mavlink_mav_command_int_t, param10) }, \
         { "param11", NULL, MAVLINK_TYPE_INT32_T, 0, 48, offsetof(mavlink_mav_command_int_t, param11) }, \
         { "param12", NULL, MAVLINK_TYPE_INT32_T, 0, 52, offsetof(mavlink_mav_command_int_t, param12) }, \
         { "command", NULL, MAVLINK_TYPE_UINT16_T, 0, 56, offsetof(mavlink_mav_command_int_t, command) }, \
         { "source_address", NULL, MAVLINK_TYPE_UINT8_T, 0, 58, offsetof(mavlink_mav_command_int_t, source_address) }, \
         { "target_address", NULL, MAVLINK_TYPE_UINT8_T, 0, 59, offsetof(mavlink_mav_command_int_t, target_address) }, \
         { "confirmation", NULL, MAVLINK_TYPE_UINT8_T, 0, 60, offsetof(mavlink_mav_command_int_t, confirmation) }, \
         } \
}
#else
#define MAVLINK_MESSAGE_INFO_MAV_COMMAND_INT { \
    "MAV_COMMAND_INT", \
    17, \
    {  { "time_usec", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_mav_command_int_t, time_usec) }, \
         { "param1", NULL, MAVLINK_TYPE_INT32_T, 0, 8, offsetof(mavlink_mav_command_int_t, param1) }, \
         { "param2", NULL, MAVLINK_TYPE_INT32_T, 0, 12, offsetof(mavlink_mav_command_int_t, param2) }, \
         { "param3", NULL, MAVLINK_TYPE_INT32_T, 0, 16, offsetof(mavlink_mav_command_int_t, param3) }, \
         { "param4", NULL, MAVLINK_TYPE_INT32_T, 0, 20, offsetof(mavlink_mav_command_int_t, param4) }, \
         { "param5", NULL, MAVLINK_TYPE_INT32_T, 0, 24, offsetof(mavlink_mav_command_int_t, param5) }, \
         { "param6", NULL, MAVLINK_TYPE_INT32_T, 0, 28, offsetof(mavlink_mav_command_int_t, param6) }, \
         { "param7", NULL, MAVLINK_TYPE_INT32_T, 0, 32, offsetof(mavlink_mav_command_int_t, param7) }, \
         { "param8", NULL, MAVLINK_TYPE_INT32_T, 0, 36, offsetof(mavlink_mav_command_int_t, param8) }, \
         { "param9", NULL, MAVLINK_TYPE_INT32_T, 0, 40, offsetof(mavlink_mav_command_int_t, param9) }, \
         { "param10", NULL, MAVLINK_TYPE_INT32_T, 0, 44, offsetof(mavlink_mav_command_int_t, param10) }, \
         { "param11", NULL, MAVLINK_TYPE_INT32_T, 0, 48, offsetof(mavlink_mav_command_int_t, param11) }, \
         { "param12", NULL, MAVLINK_TYPE_INT32_T, 0, 52, offsetof(mavlink_mav_command_int_t, param12) }, \
         { "command", NULL, MAVLINK_TYPE_UINT16_T, 0, 56, offsetof(mavlink_mav_command_int_t, command) }, \
         { "source_address", NULL, MAVLINK_TYPE_UINT8_T, 0, 58, offsetof(mavlink_mav_command_int_t, source_address) }, \
         { "target_address", NULL, MAVLINK_TYPE_UINT8_T, 0, 59, offsetof(mavlink_mav_command_int_t, target_address) }, \
         { "confirmation", NULL, MAVLINK_TYPE_UINT8_T, 0, 60, offsetof(mavlink_mav_command_int_t, confirmation) }, \
         } \
}
#endif

/**
 * @brief Pack a mav_command_int message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 *
 * @param time_usec  Unix timestamp in microseconds
 * @param param1  Parameter 1, as defined by MAV_CMD enum
 * @param param2  Parameter 2, as defined by MAV_CMD enum
 * @param param3  Parameter 3, as defined by MAV_CMD enum
 * @param param4  Parameter 4, as defined by MAV_CMD enum
 * @param param5  Parameter 5, as defined by MAV_CMD enum
 * @param param6  Parameter 6, as defined by MAV_CMD enum
 * @param param7  Parameter 7, as defined by MAV_CMD enum
 * @param param8  Parameter 8, as defined by MAV_CMD enum
 * @param param9  Parameter 9, as defined by MAV_CMD enum
 * @param param10  Parameter 10, as defined by MAV_CMD enum
 * @param param11  Parameter 11, as defined by MAV_CMD enum
 * @param param12  Parameter 12, as defined by MAV_CMD enum
 * @param command  Command ID, as defined by MAV_CMD enum
 * @param source_address  source_address
 * @param target_address  target_address
 * @param confirmation  0: First transmission of this command. 1-255: Confirmation transmissions (e.g. for kill command)
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_mav_command_int_pack(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg,
                               uint64_t time_usec, int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5, int32_t param6, int32_t param7, int32_t param8, int32_t param9, int32_t param10, int32_t param11, int32_t param12, uint16_t command, uint8_t source_address, uint8_t target_address, uint8_t confirmation)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_MAV_COMMAND_INT_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_int32_t(buf, 8, param1);
    _mav_put_int32_t(buf, 12, param2);
    _mav_put_int32_t(buf, 16, param3);
    _mav_put_int32_t(buf, 20, param4);
    _mav_put_int32_t(buf, 24, param5);
    _mav_put_int32_t(buf, 28, param6);
    _mav_put_int32_t(buf, 32, param7);
    _mav_put_int32_t(buf, 36, param8);
    _mav_put_int32_t(buf, 40, param9);
    _mav_put_int32_t(buf, 44, param10);
    _mav_put_int32_t(buf, 48, param11);
    _mav_put_int32_t(buf, 52, param12);
    _mav_put_uint16_t(buf, 56, command);
    _mav_put_uint8_t(buf, 58, source_address);
    _mav_put_uint8_t(buf, 59, target_address);
    _mav_put_uint8_t(buf, 60, confirmation);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_MAV_COMMAND_INT_LEN);
#else
    mavlink_mav_command_int_t packet;
    packet.time_usec = time_usec;
    packet.param1 = param1;
    packet.param2 = param2;
    packet.param3 = param3;
    packet.param4 = param4;
    packet.param5 = param5;
    packet.param6 = param6;
    packet.param7 = param7;
    packet.param8 = param8;
    packet.param9 = param9;
    packet.param10 = param10;
    packet.param11 = param11;
    packet.param12 = param12;
    packet.command = command;
    packet.source_address = source_address;
    packet.target_address = target_address;
    packet.confirmation = confirmation;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_MAV_COMMAND_INT_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_MAV_COMMAND_INT;
    return mavlink_finalize_message(msg, system_id, component_id, MAVLINK_MSG_ID_MAV_COMMAND_INT_MIN_LEN, MAVLINK_MSG_ID_MAV_COMMAND_INT_LEN, MAVLINK_MSG_ID_MAV_COMMAND_INT_CRC);
}

/**
 * @brief Pack a mav_command_int message on a channel
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param time_usec  Unix timestamp in microseconds
 * @param param1  Parameter 1, as defined by MAV_CMD enum
 * @param param2  Parameter 2, as defined by MAV_CMD enum
 * @param param3  Parameter 3, as defined by MAV_CMD enum
 * @param param4  Parameter 4, as defined by MAV_CMD enum
 * @param param5  Parameter 5, as defined by MAV_CMD enum
 * @param param6  Parameter 6, as defined by MAV_CMD enum
 * @param param7  Parameter 7, as defined by MAV_CMD enum
 * @param param8  Parameter 8, as defined by MAV_CMD enum
 * @param param9  Parameter 9, as defined by MAV_CMD enum
 * @param param10  Parameter 10, as defined by MAV_CMD enum
 * @param param11  Parameter 11, as defined by MAV_CMD enum
 * @param param12  Parameter 12, as defined by MAV_CMD enum
 * @param command  Command ID, as defined by MAV_CMD enum
 * @param source_address  source_address
 * @param target_address  target_address
 * @param confirmation  0: First transmission of this command. 1-255: Confirmation transmissions (e.g. for kill command)
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_mav_command_int_pack_chan(uint8_t system_id, uint8_t component_id, uint8_t chan,
                               mavlink_message_t* msg,
                                   uint64_t time_usec,int32_t param1,int32_t param2,int32_t param3,int32_t param4,int32_t param5,int32_t param6,int32_t param7,int32_t param8,int32_t param9,int32_t param10,int32_t param11,int32_t param12,uint16_t command,uint8_t source_address,uint8_t target_address,uint8_t confirmation)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_MAV_COMMAND_INT_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_int32_t(buf, 8, param1);
    _mav_put_int32_t(buf, 12, param2);
    _mav_put_int32_t(buf, 16, param3);
    _mav_put_int32_t(buf, 20, param4);
    _mav_put_int32_t(buf, 24, param5);
    _mav_put_int32_t(buf, 28, param6);
    _mav_put_int32_t(buf, 32, param7);
    _mav_put_int32_t(buf, 36, param8);
    _mav_put_int32_t(buf, 40, param9);
    _mav_put_int32_t(buf, 44, param10);
    _mav_put_int32_t(buf, 48, param11);
    _mav_put_int32_t(buf, 52, param12);
    _mav_put_uint16_t(buf, 56, command);
    _mav_put_uint8_t(buf, 58, source_address);
    _mav_put_uint8_t(buf, 59, target_address);
    _mav_put_uint8_t(buf, 60, confirmation);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_MAV_COMMAND_INT_LEN);
#else
    mavlink_mav_command_int_t packet;
    packet.time_usec = time_usec;
    packet.param1 = param1;
    packet.param2 = param2;
    packet.param3 = param3;
    packet.param4 = param4;
    packet.param5 = param5;
    packet.param6 = param6;
    packet.param7 = param7;
    packet.param8 = param8;
    packet.param9 = param9;
    packet.param10 = param10;
    packet.param11 = param11;
    packet.param12 = param12;
    packet.command = command;
    packet.source_address = source_address;
    packet.target_address = target_address;
    packet.confirmation = confirmation;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_MAV_COMMAND_INT_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_MAV_COMMAND_INT;
    return mavlink_finalize_message_chan(msg, system_id, component_id, chan, MAVLINK_MSG_ID_MAV_COMMAND_INT_MIN_LEN, MAVLINK_MSG_ID_MAV_COMMAND_INT_LEN, MAVLINK_MSG_ID_MAV_COMMAND_INT_CRC);
}

/**
 * @brief Encode a mav_command_int struct
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 * @param mav_command_int C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_mav_command_int_encode(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg, const mavlink_mav_command_int_t* mav_command_int)
{
    return mavlink_msg_mav_command_int_pack(system_id, component_id, msg, mav_command_int->time_usec, mav_command_int->param1, mav_command_int->param2, mav_command_int->param3, mav_command_int->param4, mav_command_int->param5, mav_command_int->param6, mav_command_int->param7, mav_command_int->param8, mav_command_int->param9, mav_command_int->param10, mav_command_int->param11, mav_command_int->param12, mav_command_int->command, mav_command_int->source_address, mav_command_int->target_address, mav_command_int->confirmation);
}

/**
 * @brief Encode a mav_command_int struct on a channel
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param mav_command_int C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_mav_command_int_encode_chan(uint8_t system_id, uint8_t component_id, uint8_t chan, mavlink_message_t* msg, const mavlink_mav_command_int_t* mav_command_int)
{
    return mavlink_msg_mav_command_int_pack_chan(system_id, component_id, chan, msg, mav_command_int->time_usec, mav_command_int->param1, mav_command_int->param2, mav_command_int->param3, mav_command_int->param4, mav_command_int->param5, mav_command_int->param6, mav_command_int->param7, mav_command_int->param8, mav_command_int->param9, mav_command_int->param10, mav_command_int->param11, mav_command_int->param12, mav_command_int->command, mav_command_int->source_address, mav_command_int->target_address, mav_command_int->confirmation);
}

/**
 * @brief Send a mav_command_int message
 * @param chan MAVLink channel to send the message
 *
 * @param time_usec  Unix timestamp in microseconds
 * @param param1  Parameter 1, as defined by MAV_CMD enum
 * @param param2  Parameter 2, as defined by MAV_CMD enum
 * @param param3  Parameter 3, as defined by MAV_CMD enum
 * @param param4  Parameter 4, as defined by MAV_CMD enum
 * @param param5  Parameter 5, as defined by MAV_CMD enum
 * @param param6  Parameter 6, as defined by MAV_CMD enum
 * @param param7  Parameter 7, as defined by MAV_CMD enum
 * @param param8  Parameter 8, as defined by MAV_CMD enum
 * @param param9  Parameter 9, as defined by MAV_CMD enum
 * @param param10  Parameter 10, as defined by MAV_CMD enum
 * @param param11  Parameter 11, as defined by MAV_CMD enum
 * @param param12  Parameter 12, as defined by MAV_CMD enum
 * @param command  Command ID, as defined by MAV_CMD enum
 * @param source_address  source_address
 * @param target_address  target_address
 * @param confirmation  0: First transmission of this command. 1-255: Confirmation transmissions (e.g. for kill command)
 */
#ifdef MAVLINK_USE_CONVENIENCE_FUNCTIONS

static inline void mavlink_msg_mav_command_int_send(mavlink_channel_t chan, uint64_t time_usec, int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5, int32_t param6, int32_t param7, int32_t param8, int32_t param9, int32_t param10, int32_t param11, int32_t param12, uint16_t command, uint8_t source_address, uint8_t target_address, uint8_t confirmation)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_MAV_COMMAND_INT_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_int32_t(buf, 8, param1);
    _mav_put_int32_t(buf, 12, param2);
    _mav_put_int32_t(buf, 16, param3);
    _mav_put_int32_t(buf, 20, param4);
    _mav_put_int32_t(buf, 24, param5);
    _mav_put_int32_t(buf, 28, param6);
    _mav_put_int32_t(buf, 32, param7);
    _mav_put_int32_t(buf, 36, param8);
    _mav_put_int32_t(buf, 40, param9);
    _mav_put_int32_t(buf, 44, param10);
    _mav_put_int32_t(buf, 48, param11);
    _mav_put_int32_t(buf, 52, param12);
    _mav_put_uint16_t(buf, 56, command);
    _mav_put_uint8_t(buf, 58, source_address);
    _mav_put_uint8_t(buf, 59, target_address);
    _mav_put_uint8_t(buf, 60, confirmation);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_MAV_COMMAND_INT, buf, MAVLINK_MSG_ID_MAV_COMMAND_INT_MIN_LEN, MAVLINK_MSG_ID_MAV_COMMAND_INT_LEN, MAVLINK_MSG_ID_MAV_COMMAND_INT_CRC);
#else
    mavlink_mav_command_int_t packet;
    packet.time_usec = time_usec;
    packet.param1 = param1;
    packet.param2 = param2;
    packet.param3 = param3;
    packet.param4 = param4;
    packet.param5 = param5;
    packet.param6 = param6;
    packet.param7 = param7;
    packet.param8 = param8;
    packet.param9 = param9;
    packet.param10 = param10;
    packet.param11 = param11;
    packet.param12 = param12;
    packet.command = command;
    packet.source_address = source_address;
    packet.target_address = target_address;
    packet.confirmation = confirmation;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_MAV_COMMAND_INT, (const char *)&packet, MAVLINK_MSG_ID_MAV_COMMAND_INT_MIN_LEN, MAVLINK_MSG_ID_MAV_COMMAND_INT_LEN, MAVLINK_MSG_ID_MAV_COMMAND_INT_CRC);
#endif
}

/**
 * @brief Send a mav_command_int message
 * @param chan MAVLink channel to send the message
 * @param struct The MAVLink struct to serialize
 */
static inline void mavlink_msg_mav_command_int_send_struct(mavlink_channel_t chan, const mavlink_mav_command_int_t* mav_command_int)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mavlink_msg_mav_command_int_send(chan, mav_command_int->time_usec, mav_command_int->param1, mav_command_int->param2, mav_command_int->param3, mav_command_int->param4, mav_command_int->param5, mav_command_int->param6, mav_command_int->param7, mav_command_int->param8, mav_command_int->param9, mav_command_int->param10, mav_command_int->param11, mav_command_int->param12, mav_command_int->command, mav_command_int->source_address, mav_command_int->target_address, mav_command_int->confirmation);
#else
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_MAV_COMMAND_INT, (const char *)mav_command_int, MAVLINK_MSG_ID_MAV_COMMAND_INT_MIN_LEN, MAVLINK_MSG_ID_MAV_COMMAND_INT_LEN, MAVLINK_MSG_ID_MAV_COMMAND_INT_CRC);
#endif
}

#if MAVLINK_MSG_ID_MAV_COMMAND_INT_LEN <= MAVLINK_MAX_PAYLOAD_LEN
/*
  This varient of _send() can be used to save stack space by re-using
  memory from the receive buffer.  The caller provides a
  mavlink_message_t which is the size of a full mavlink message. This
  is usually the receive buffer for the channel, and allows a reply to an
  incoming message with minimum stack space usage.
 */
static inline void mavlink_msg_mav_command_int_send_buf(mavlink_message_t *msgbuf, mavlink_channel_t chan,  uint64_t time_usec, int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5, int32_t param6, int32_t param7, int32_t param8, int32_t param9, int32_t param10, int32_t param11, int32_t param12, uint16_t command, uint8_t source_address, uint8_t target_address, uint8_t confirmation)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char *buf = (char *)msgbuf;
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_int32_t(buf, 8, param1);
    _mav_put_int32_t(buf, 12, param2);
    _mav_put_int32_t(buf, 16, param3);
    _mav_put_int32_t(buf, 20, param4);
    _mav_put_int32_t(buf, 24, param5);
    _mav_put_int32_t(buf, 28, param6);
    _mav_put_int32_t(buf, 32, param7);
    _mav_put_int32_t(buf, 36, param8);
    _mav_put_int32_t(buf, 40, param9);
    _mav_put_int32_t(buf, 44, param10);
    _mav_put_int32_t(buf, 48, param11);
    _mav_put_int32_t(buf, 52, param12);
    _mav_put_uint16_t(buf, 56, command);
    _mav_put_uint8_t(buf, 58, source_address);
    _mav_put_uint8_t(buf, 59, target_address);
    _mav_put_uint8_t(buf, 60, confirmation);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_MAV_COMMAND_INT, buf, MAVLINK_MSG_ID_MAV_COMMAND_INT_MIN_LEN, MAVLINK_MSG_ID_MAV_COMMAND_INT_LEN, MAVLINK_MSG_ID_MAV_COMMAND_INT_CRC);
#else
    mavlink_mav_command_int_t *packet = (mavlink_mav_command_int_t *)msgbuf;
    packet->time_usec = time_usec;
    packet->param1 = param1;
    packet->param2 = param2;
    packet->param3 = param3;
    packet->param4 = param4;
    packet->param5 = param5;
    packet->param6 = param6;
    packet->param7 = param7;
    packet->param8 = param8;
    packet->param9 = param9;
    packet->param10 = param10;
    packet->param11 = param11;
    packet->param12 = param12;
    packet->command = command;
    packet->source_address = source_address;
    packet->target_address = target_address;
    packet->confirmation = confirmation;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_MAV_COMMAND_INT, (const char *)packet, MAVLINK_MSG_ID_MAV_COMMAND_INT_MIN_LEN, MAVLINK_MSG_ID_MAV_COMMAND_INT_LEN, MAVLINK_MSG_ID_MAV_COMMAND_INT_CRC);
#endif
}
#endif

#endif

// MESSAGE MAV_COMMAND_INT UNPACKING


/**
 * @brief Get field time_usec from mav_command_int message
 *
 * @return  Unix timestamp in microseconds
 */
static inline uint64_t mavlink_msg_mav_command_int_get_time_usec(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint64_t(msg,  0);
}

/**
 * @brief Get field param1 from mav_command_int message
 *
 * @return  Parameter 1, as defined by MAV_CMD enum
 */
static inline int32_t mavlink_msg_mav_command_int_get_param1(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  8);
}

/**
 * @brief Get field param2 from mav_command_int message
 *
 * @return  Parameter 2, as defined by MAV_CMD enum
 */
static inline int32_t mavlink_msg_mav_command_int_get_param2(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  12);
}

/**
 * @brief Get field param3 from mav_command_int message
 *
 * @return  Parameter 3, as defined by MAV_CMD enum
 */
static inline int32_t mavlink_msg_mav_command_int_get_param3(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  16);
}

/**
 * @brief Get field param4 from mav_command_int message
 *
 * @return  Parameter 4, as defined by MAV_CMD enum
 */
static inline int32_t mavlink_msg_mav_command_int_get_param4(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  20);
}

/**
 * @brief Get field param5 from mav_command_int message
 *
 * @return  Parameter 5, as defined by MAV_CMD enum
 */
static inline int32_t mavlink_msg_mav_command_int_get_param5(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  24);
}

/**
 * @brief Get field param6 from mav_command_int message
 *
 * @return  Parameter 6, as defined by MAV_CMD enum
 */
static inline int32_t mavlink_msg_mav_command_int_get_param6(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  28);
}

/**
 * @brief Get field param7 from mav_command_int message
 *
 * @return  Parameter 7, as defined by MAV_CMD enum
 */
static inline int32_t mavlink_msg_mav_command_int_get_param7(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  32);
}

/**
 * @brief Get field param8 from mav_command_int message
 *
 * @return  Parameter 8, as defined by MAV_CMD enum
 */
static inline int32_t mavlink_msg_mav_command_int_get_param8(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  36);
}

/**
 * @brief Get field param9 from mav_command_int message
 *
 * @return  Parameter 9, as defined by MAV_CMD enum
 */
static inline int32_t mavlink_msg_mav_command_int_get_param9(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  40);
}

/**
 * @brief Get field param10 from mav_command_int message
 *
 * @return  Parameter 10, as defined by MAV_CMD enum
 */
static inline int32_t mavlink_msg_mav_command_int_get_param10(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  44);
}

/**
 * @brief Get field param11 from mav_command_int message
 *
 * @return  Parameter 11, as defined by MAV_CMD enum
 */
static inline int32_t mavlink_msg_mav_command_int_get_param11(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  48);
}

/**
 * @brief Get field param12 from mav_command_int message
 *
 * @return  Parameter 12, as defined by MAV_CMD enum
 */
static inline int32_t mavlink_msg_mav_command_int_get_param12(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  52);
}

/**
 * @brief Get field command from mav_command_int message
 *
 * @return  Command ID, as defined by MAV_CMD enum
 */
static inline uint16_t mavlink_msg_mav_command_int_get_command(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint16_t(msg,  56);
}

/**
 * @brief Get field source_address from mav_command_int message
 *
 * @return  source_address
 */
static inline uint8_t mavlink_msg_mav_command_int_get_source_address(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  58);
}

/**
 * @brief Get field target_address from mav_command_int message
 *
 * @return  target_address
 */
static inline uint8_t mavlink_msg_mav_command_int_get_target_address(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  59);
}

/**
 * @brief Get field confirmation from mav_command_int message
 *
 * @return  0: First transmission of this command. 1-255: Confirmation transmissions (e.g. for kill command)
 */
static inline uint8_t mavlink_msg_mav_command_int_get_confirmation(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  60);
}

/**
 * @brief Decode a mav_command_int message into a struct
 *
 * @param msg The message to decode
 * @param mav_command_int C-struct to decode the message contents into
 */
static inline void mavlink_msg_mav_command_int_decode(const mavlink_message_t* msg, mavlink_mav_command_int_t* mav_command_int)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mav_command_int->time_usec = mavlink_msg_mav_command_int_get_time_usec(msg);
    mav_command_int->param1 = mavlink_msg_mav_command_int_get_param1(msg);
    mav_command_int->param2 = mavlink_msg_mav_command_int_get_param2(msg);
    mav_command_int->param3 = mavlink_msg_mav_command_int_get_param3(msg);
    mav_command_int->param4 = mavlink_msg_mav_command_int_get_param4(msg);
    mav_command_int->param5 = mavlink_msg_mav_command_int_get_param5(msg);
    mav_command_int->param6 = mavlink_msg_mav_command_int_get_param6(msg);
    mav_command_int->param7 = mavlink_msg_mav_command_int_get_param7(msg);
    mav_command_int->param8 = mavlink_msg_mav_command_int_get_param8(msg);
    mav_command_int->param9 = mavlink_msg_mav_command_int_get_param9(msg);
    mav_command_int->param10 = mavlink_msg_mav_command_int_get_param10(msg);
    mav_command_int->param11 = mavlink_msg_mav_command_int_get_param11(msg);
    mav_command_int->param12 = mavlink_msg_mav_command_int_get_param12(msg);
    mav_command_int->command = mavlink_msg_mav_command_int_get_command(msg);
    mav_command_int->source_address = mavlink_msg_mav_command_int_get_source_address(msg);
    mav_command_int->target_address = mavlink_msg_mav_command_int_get_target_address(msg);
    mav_command_int->confirmation = mavlink_msg_mav_command_int_get_confirmation(msg);
#else
        uint8_t len = msg->len < MAVLINK_MSG_ID_MAV_COMMAND_INT_LEN? msg->len : MAVLINK_MSG_ID_MAV_COMMAND_INT_LEN;
        memset(mav_command_int, 0, MAVLINK_MSG_ID_MAV_COMMAND_INT_LEN);
    memcpy(mav_command_int, _MAV_PAYLOAD(msg), len);
#endif
}
