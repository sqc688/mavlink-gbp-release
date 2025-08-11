#pragma once
// MESSAGE IMU_DATA PACKING

#define MAVLINK_MSG_ID_IMU_DATA 183


typedef struct __mavlink_imu_data_t {
 uint64_t time_usec; /*<  Unix timestamp in microseconds*/
 int32_t accel_x; /*<  accel_x * 100(m/s2)*/
 int32_t accel_y; /*<  accel_y * 100(m/s2)*/
 int32_t accel_z; /*<  accel_z * 100(m/s2)*/
 int32_t roll_vel; /*<  roll_vel * 100(deg/s)*/
 int32_t pitch_vel; /*<  pitch_vel * 100(deg/s)*/
 int32_t yaw_vel; /*<  yaw_vel * 100(deg/s)*/
 uint8_t source_address; /*<  source_address*/
 uint8_t target_address; /*<  target_address*/
} mavlink_imu_data_t;

#define MAVLINK_MSG_ID_IMU_DATA_LEN 34
#define MAVLINK_MSG_ID_IMU_DATA_MIN_LEN 34
#define MAVLINK_MSG_ID_183_LEN 34
#define MAVLINK_MSG_ID_183_MIN_LEN 34

#define MAVLINK_MSG_ID_IMU_DATA_CRC 203
#define MAVLINK_MSG_ID_183_CRC 203



#if MAVLINK_COMMAND_24BIT
#define MAVLINK_MESSAGE_INFO_IMU_DATA { \
    183, \
    "IMU_DATA", \
    9, \
    {  { "time_usec", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_imu_data_t, time_usec) }, \
         { "accel_x", NULL, MAVLINK_TYPE_INT32_T, 0, 8, offsetof(mavlink_imu_data_t, accel_x) }, \
         { "accel_y", NULL, MAVLINK_TYPE_INT32_T, 0, 12, offsetof(mavlink_imu_data_t, accel_y) }, \
         { "accel_z", NULL, MAVLINK_TYPE_INT32_T, 0, 16, offsetof(mavlink_imu_data_t, accel_z) }, \
         { "roll_vel", NULL, MAVLINK_TYPE_INT32_T, 0, 20, offsetof(mavlink_imu_data_t, roll_vel) }, \
         { "pitch_vel", NULL, MAVLINK_TYPE_INT32_T, 0, 24, offsetof(mavlink_imu_data_t, pitch_vel) }, \
         { "yaw_vel", NULL, MAVLINK_TYPE_INT32_T, 0, 28, offsetof(mavlink_imu_data_t, yaw_vel) }, \
         { "source_address", NULL, MAVLINK_TYPE_UINT8_T, 0, 32, offsetof(mavlink_imu_data_t, source_address) }, \
         { "target_address", NULL, MAVLINK_TYPE_UINT8_T, 0, 33, offsetof(mavlink_imu_data_t, target_address) }, \
         } \
}
#else
#define MAVLINK_MESSAGE_INFO_IMU_DATA { \
    "IMU_DATA", \
    9, \
    {  { "time_usec", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_imu_data_t, time_usec) }, \
         { "accel_x", NULL, MAVLINK_TYPE_INT32_T, 0, 8, offsetof(mavlink_imu_data_t, accel_x) }, \
         { "accel_y", NULL, MAVLINK_TYPE_INT32_T, 0, 12, offsetof(mavlink_imu_data_t, accel_y) }, \
         { "accel_z", NULL, MAVLINK_TYPE_INT32_T, 0, 16, offsetof(mavlink_imu_data_t, accel_z) }, \
         { "roll_vel", NULL, MAVLINK_TYPE_INT32_T, 0, 20, offsetof(mavlink_imu_data_t, roll_vel) }, \
         { "pitch_vel", NULL, MAVLINK_TYPE_INT32_T, 0, 24, offsetof(mavlink_imu_data_t, pitch_vel) }, \
         { "yaw_vel", NULL, MAVLINK_TYPE_INT32_T, 0, 28, offsetof(mavlink_imu_data_t, yaw_vel) }, \
         { "source_address", NULL, MAVLINK_TYPE_UINT8_T, 0, 32, offsetof(mavlink_imu_data_t, source_address) }, \
         { "target_address", NULL, MAVLINK_TYPE_UINT8_T, 0, 33, offsetof(mavlink_imu_data_t, target_address) }, \
         } \
}
#endif

/**
 * @brief Pack a imu_data message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 *
 * @param time_usec  Unix timestamp in microseconds
 * @param accel_x  accel_x * 100(m/s2)
 * @param accel_y  accel_y * 100(m/s2)
 * @param accel_z  accel_z * 100(m/s2)
 * @param roll_vel  roll_vel * 100(deg/s)
 * @param pitch_vel  pitch_vel * 100(deg/s)
 * @param yaw_vel  yaw_vel * 100(deg/s)
 * @param source_address  source_address
 * @param target_address  target_address
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_imu_data_pack(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg,
                               uint64_t time_usec, int32_t accel_x, int32_t accel_y, int32_t accel_z, int32_t roll_vel, int32_t pitch_vel, int32_t yaw_vel, uint8_t source_address, uint8_t target_address)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_IMU_DATA_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_int32_t(buf, 8, accel_x);
    _mav_put_int32_t(buf, 12, accel_y);
    _mav_put_int32_t(buf, 16, accel_z);
    _mav_put_int32_t(buf, 20, roll_vel);
    _mav_put_int32_t(buf, 24, pitch_vel);
    _mav_put_int32_t(buf, 28, yaw_vel);
    _mav_put_uint8_t(buf, 32, source_address);
    _mav_put_uint8_t(buf, 33, target_address);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_IMU_DATA_LEN);
#else
    mavlink_imu_data_t packet;
    packet.time_usec = time_usec;
    packet.accel_x = accel_x;
    packet.accel_y = accel_y;
    packet.accel_z = accel_z;
    packet.roll_vel = roll_vel;
    packet.pitch_vel = pitch_vel;
    packet.yaw_vel = yaw_vel;
    packet.source_address = source_address;
    packet.target_address = target_address;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_IMU_DATA_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_IMU_DATA;
    return mavlink_finalize_message(msg, system_id, component_id, MAVLINK_MSG_ID_IMU_DATA_MIN_LEN, MAVLINK_MSG_ID_IMU_DATA_LEN, MAVLINK_MSG_ID_IMU_DATA_CRC);
}

/**
 * @brief Pack a imu_data message on a channel
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param time_usec  Unix timestamp in microseconds
 * @param accel_x  accel_x * 100(m/s2)
 * @param accel_y  accel_y * 100(m/s2)
 * @param accel_z  accel_z * 100(m/s2)
 * @param roll_vel  roll_vel * 100(deg/s)
 * @param pitch_vel  pitch_vel * 100(deg/s)
 * @param yaw_vel  yaw_vel * 100(deg/s)
 * @param source_address  source_address
 * @param target_address  target_address
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_imu_data_pack_chan(uint8_t system_id, uint8_t component_id, uint8_t chan,
                               mavlink_message_t* msg,
                                   uint64_t time_usec,int32_t accel_x,int32_t accel_y,int32_t accel_z,int32_t roll_vel,int32_t pitch_vel,int32_t yaw_vel,uint8_t source_address,uint8_t target_address)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_IMU_DATA_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_int32_t(buf, 8, accel_x);
    _mav_put_int32_t(buf, 12, accel_y);
    _mav_put_int32_t(buf, 16, accel_z);
    _mav_put_int32_t(buf, 20, roll_vel);
    _mav_put_int32_t(buf, 24, pitch_vel);
    _mav_put_int32_t(buf, 28, yaw_vel);
    _mav_put_uint8_t(buf, 32, source_address);
    _mav_put_uint8_t(buf, 33, target_address);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_IMU_DATA_LEN);
#else
    mavlink_imu_data_t packet;
    packet.time_usec = time_usec;
    packet.accel_x = accel_x;
    packet.accel_y = accel_y;
    packet.accel_z = accel_z;
    packet.roll_vel = roll_vel;
    packet.pitch_vel = pitch_vel;
    packet.yaw_vel = yaw_vel;
    packet.source_address = source_address;
    packet.target_address = target_address;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_IMU_DATA_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_IMU_DATA;
    return mavlink_finalize_message_chan(msg, system_id, component_id, chan, MAVLINK_MSG_ID_IMU_DATA_MIN_LEN, MAVLINK_MSG_ID_IMU_DATA_LEN, MAVLINK_MSG_ID_IMU_DATA_CRC);
}

/**
 * @brief Encode a imu_data struct
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 * @param imu_data C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_imu_data_encode(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg, const mavlink_imu_data_t* imu_data)
{
    return mavlink_msg_imu_data_pack(system_id, component_id, msg, imu_data->time_usec, imu_data->accel_x, imu_data->accel_y, imu_data->accel_z, imu_data->roll_vel, imu_data->pitch_vel, imu_data->yaw_vel, imu_data->source_address, imu_data->target_address);
}

/**
 * @brief Encode a imu_data struct on a channel
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param imu_data C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_imu_data_encode_chan(uint8_t system_id, uint8_t component_id, uint8_t chan, mavlink_message_t* msg, const mavlink_imu_data_t* imu_data)
{
    return mavlink_msg_imu_data_pack_chan(system_id, component_id, chan, msg, imu_data->time_usec, imu_data->accel_x, imu_data->accel_y, imu_data->accel_z, imu_data->roll_vel, imu_data->pitch_vel, imu_data->yaw_vel, imu_data->source_address, imu_data->target_address);
}

/**
 * @brief Send a imu_data message
 * @param chan MAVLink channel to send the message
 *
 * @param time_usec  Unix timestamp in microseconds
 * @param accel_x  accel_x * 100(m/s2)
 * @param accel_y  accel_y * 100(m/s2)
 * @param accel_z  accel_z * 100(m/s2)
 * @param roll_vel  roll_vel * 100(deg/s)
 * @param pitch_vel  pitch_vel * 100(deg/s)
 * @param yaw_vel  yaw_vel * 100(deg/s)
 * @param source_address  source_address
 * @param target_address  target_address
 */
#ifdef MAVLINK_USE_CONVENIENCE_FUNCTIONS

static inline void mavlink_msg_imu_data_send(mavlink_channel_t chan, uint64_t time_usec, int32_t accel_x, int32_t accel_y, int32_t accel_z, int32_t roll_vel, int32_t pitch_vel, int32_t yaw_vel, uint8_t source_address, uint8_t target_address)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_IMU_DATA_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_int32_t(buf, 8, accel_x);
    _mav_put_int32_t(buf, 12, accel_y);
    _mav_put_int32_t(buf, 16, accel_z);
    _mav_put_int32_t(buf, 20, roll_vel);
    _mav_put_int32_t(buf, 24, pitch_vel);
    _mav_put_int32_t(buf, 28, yaw_vel);
    _mav_put_uint8_t(buf, 32, source_address);
    _mav_put_uint8_t(buf, 33, target_address);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_IMU_DATA, buf, MAVLINK_MSG_ID_IMU_DATA_MIN_LEN, MAVLINK_MSG_ID_IMU_DATA_LEN, MAVLINK_MSG_ID_IMU_DATA_CRC);
#else
    mavlink_imu_data_t packet;
    packet.time_usec = time_usec;
    packet.accel_x = accel_x;
    packet.accel_y = accel_y;
    packet.accel_z = accel_z;
    packet.roll_vel = roll_vel;
    packet.pitch_vel = pitch_vel;
    packet.yaw_vel = yaw_vel;
    packet.source_address = source_address;
    packet.target_address = target_address;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_IMU_DATA, (const char *)&packet, MAVLINK_MSG_ID_IMU_DATA_MIN_LEN, MAVLINK_MSG_ID_IMU_DATA_LEN, MAVLINK_MSG_ID_IMU_DATA_CRC);
#endif
}

/**
 * @brief Send a imu_data message
 * @param chan MAVLink channel to send the message
 * @param struct The MAVLink struct to serialize
 */
static inline void mavlink_msg_imu_data_send_struct(mavlink_channel_t chan, const mavlink_imu_data_t* imu_data)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mavlink_msg_imu_data_send(chan, imu_data->time_usec, imu_data->accel_x, imu_data->accel_y, imu_data->accel_z, imu_data->roll_vel, imu_data->pitch_vel, imu_data->yaw_vel, imu_data->source_address, imu_data->target_address);
#else
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_IMU_DATA, (const char *)imu_data, MAVLINK_MSG_ID_IMU_DATA_MIN_LEN, MAVLINK_MSG_ID_IMU_DATA_LEN, MAVLINK_MSG_ID_IMU_DATA_CRC);
#endif
}

#if MAVLINK_MSG_ID_IMU_DATA_LEN <= MAVLINK_MAX_PAYLOAD_LEN
/*
  This varient of _send() can be used to save stack space by re-using
  memory from the receive buffer.  The caller provides a
  mavlink_message_t which is the size of a full mavlink message. This
  is usually the receive buffer for the channel, and allows a reply to an
  incoming message with minimum stack space usage.
 */
static inline void mavlink_msg_imu_data_send_buf(mavlink_message_t *msgbuf, mavlink_channel_t chan,  uint64_t time_usec, int32_t accel_x, int32_t accel_y, int32_t accel_z, int32_t roll_vel, int32_t pitch_vel, int32_t yaw_vel, uint8_t source_address, uint8_t target_address)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char *buf = (char *)msgbuf;
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_int32_t(buf, 8, accel_x);
    _mav_put_int32_t(buf, 12, accel_y);
    _mav_put_int32_t(buf, 16, accel_z);
    _mav_put_int32_t(buf, 20, roll_vel);
    _mav_put_int32_t(buf, 24, pitch_vel);
    _mav_put_int32_t(buf, 28, yaw_vel);
    _mav_put_uint8_t(buf, 32, source_address);
    _mav_put_uint8_t(buf, 33, target_address);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_IMU_DATA, buf, MAVLINK_MSG_ID_IMU_DATA_MIN_LEN, MAVLINK_MSG_ID_IMU_DATA_LEN, MAVLINK_MSG_ID_IMU_DATA_CRC);
#else
    mavlink_imu_data_t *packet = (mavlink_imu_data_t *)msgbuf;
    packet->time_usec = time_usec;
    packet->accel_x = accel_x;
    packet->accel_y = accel_y;
    packet->accel_z = accel_z;
    packet->roll_vel = roll_vel;
    packet->pitch_vel = pitch_vel;
    packet->yaw_vel = yaw_vel;
    packet->source_address = source_address;
    packet->target_address = target_address;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_IMU_DATA, (const char *)packet, MAVLINK_MSG_ID_IMU_DATA_MIN_LEN, MAVLINK_MSG_ID_IMU_DATA_LEN, MAVLINK_MSG_ID_IMU_DATA_CRC);
#endif
}
#endif

#endif

// MESSAGE IMU_DATA UNPACKING


/**
 * @brief Get field time_usec from imu_data message
 *
 * @return  Unix timestamp in microseconds
 */
static inline uint64_t mavlink_msg_imu_data_get_time_usec(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint64_t(msg,  0);
}

/**
 * @brief Get field accel_x from imu_data message
 *
 * @return  accel_x * 100(m/s2)
 */
static inline int32_t mavlink_msg_imu_data_get_accel_x(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  8);
}

/**
 * @brief Get field accel_y from imu_data message
 *
 * @return  accel_y * 100(m/s2)
 */
static inline int32_t mavlink_msg_imu_data_get_accel_y(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  12);
}

/**
 * @brief Get field accel_z from imu_data message
 *
 * @return  accel_z * 100(m/s2)
 */
static inline int32_t mavlink_msg_imu_data_get_accel_z(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  16);
}

/**
 * @brief Get field roll_vel from imu_data message
 *
 * @return  roll_vel * 100(deg/s)
 */
static inline int32_t mavlink_msg_imu_data_get_roll_vel(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  20);
}

/**
 * @brief Get field pitch_vel from imu_data message
 *
 * @return  pitch_vel * 100(deg/s)
 */
static inline int32_t mavlink_msg_imu_data_get_pitch_vel(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  24);
}

/**
 * @brief Get field yaw_vel from imu_data message
 *
 * @return  yaw_vel * 100(deg/s)
 */
static inline int32_t mavlink_msg_imu_data_get_yaw_vel(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  28);
}

/**
 * @brief Get field source_address from imu_data message
 *
 * @return  source_address
 */
static inline uint8_t mavlink_msg_imu_data_get_source_address(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  32);
}

/**
 * @brief Get field target_address from imu_data message
 *
 * @return  target_address
 */
static inline uint8_t mavlink_msg_imu_data_get_target_address(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  33);
}

/**
 * @brief Decode a imu_data message into a struct
 *
 * @param msg The message to decode
 * @param imu_data C-struct to decode the message contents into
 */
static inline void mavlink_msg_imu_data_decode(const mavlink_message_t* msg, mavlink_imu_data_t* imu_data)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    imu_data->time_usec = mavlink_msg_imu_data_get_time_usec(msg);
    imu_data->accel_x = mavlink_msg_imu_data_get_accel_x(msg);
    imu_data->accel_y = mavlink_msg_imu_data_get_accel_y(msg);
    imu_data->accel_z = mavlink_msg_imu_data_get_accel_z(msg);
    imu_data->roll_vel = mavlink_msg_imu_data_get_roll_vel(msg);
    imu_data->pitch_vel = mavlink_msg_imu_data_get_pitch_vel(msg);
    imu_data->yaw_vel = mavlink_msg_imu_data_get_yaw_vel(msg);
    imu_data->source_address = mavlink_msg_imu_data_get_source_address(msg);
    imu_data->target_address = mavlink_msg_imu_data_get_target_address(msg);
#else
        uint8_t len = msg->len < MAVLINK_MSG_ID_IMU_DATA_LEN? msg->len : MAVLINK_MSG_ID_IMU_DATA_LEN;
        memset(imu_data, 0, MAVLINK_MSG_ID_IMU_DATA_LEN);
    memcpy(imu_data, _MAV_PAYLOAD(msg), len);
#endif
}
