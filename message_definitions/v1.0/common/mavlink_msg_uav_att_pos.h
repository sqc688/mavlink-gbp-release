#pragma once
// MESSAGE UAV_ATT_POS PACKING

#define MAVLINK_MSG_ID_UAV_ATT_POS 182


typedef struct __mavlink_uav_att_pos_t {
 uint64_t time_usec; /*<  Unix timestamp in microseconds*/
 int32_t gpos_lat; /*<  gpos_lat * 1e7*/
 int32_t gpos_lon; /*<  gpos_lon * 1e7*/
 int32_t gpos_alt; /*<  gpos_alt * 100(m)*/
 int32_t home_lat; /*<  home_lat * 1e7*/
 int32_t home_lon; /*<  home_lon * 1e7*/
 int32_t home_alt; /*<  home_alt * 100(m)*/
 int32_t x_pos; /*<  x_pos * 100(m)*/
 int32_t y_pos; /*<  y_pos * 100(m)*/
 int32_t z_pos; /*<  z_pos * 100(m)*/
 int32_t east_vel; /*<  east_vel * 100(m/s)*/
 int32_t north_vel; /*<  north_vel * 100(m/s)*/
 int32_t up_vel; /*<  up_vel * 100(m/s)*/
 uint16_t flight_time; /*<  flight_time * 10ms*/
 int16_t att_roll; /*<  roll * 100(deg)*/
 int16_t att_pitch; /*<  pitch * 100(deg)*/
 int16_t att_yaw; /*<  yaw * 100(deg)*/
 int16_t ground_vel; /*<  ground_vel * 100(m/s)*/
 int16_t relative_alt; /*<  relative_alt * 100(m)*/
 uint16_t pdop; /*<  pdop*/
 uint16_t battery_volt; /*<  battery voltage * 100(V)*/
 uint8_t source_address; /*<  source_address*/
 uint8_t target_address; /*<  target_address*/
 uint8_t gps_nsat; /*<  gps satellite used*/
 uint8_t dev_connect; /*<  dev_connect:bit0:nx; bit1:gcs; bit2:rc*/
 uint8_t uav_state; /*<  uav_state:bit0:0-disarm,1-arm; bit1:0-in ground;1-in air*/
 uint8_t warn_state; /*<  warn_state:bit0:preflight check fail; bit1:battery low; bit2:battery very low*/
 uint8_t flight_mode; /*<  flight_mode*/
 uint8_t control_mode; /*<  control_mode*/
 uint8_t flight_cmd_id; /*<  flight_cmd_id*/
 uint8_t flight_cmd_state; /*<  flight_cmd_state*/
 uint8_t throttle; /*<  throttle*/
 int8_t param; /*<  param*/
} mavlink_uav_att_pos_t;

#define MAVLINK_MSG_ID_UAV_ATT_POS_LEN 84
#define MAVLINK_MSG_ID_UAV_ATT_POS_MIN_LEN 84
#define MAVLINK_MSG_ID_182_LEN 84
#define MAVLINK_MSG_ID_182_MIN_LEN 84

#define MAVLINK_MSG_ID_UAV_ATT_POS_CRC 138
#define MAVLINK_MSG_ID_182_CRC 138



#if MAVLINK_COMMAND_24BIT
#define MAVLINK_MESSAGE_INFO_UAV_ATT_POS { \
    182, \
    "UAV_ATT_POS", \
    33, \
    {  { "time_usec", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_uav_att_pos_t, time_usec) }, \
         { "gpos_lat", NULL, MAVLINK_TYPE_INT32_T, 0, 8, offsetof(mavlink_uav_att_pos_t, gpos_lat) }, \
         { "gpos_lon", NULL, MAVLINK_TYPE_INT32_T, 0, 12, offsetof(mavlink_uav_att_pos_t, gpos_lon) }, \
         { "gpos_alt", NULL, MAVLINK_TYPE_INT32_T, 0, 16, offsetof(mavlink_uav_att_pos_t, gpos_alt) }, \
         { "home_lat", NULL, MAVLINK_TYPE_INT32_T, 0, 20, offsetof(mavlink_uav_att_pos_t, home_lat) }, \
         { "home_lon", NULL, MAVLINK_TYPE_INT32_T, 0, 24, offsetof(mavlink_uav_att_pos_t, home_lon) }, \
         { "home_alt", NULL, MAVLINK_TYPE_INT32_T, 0, 28, offsetof(mavlink_uav_att_pos_t, home_alt) }, \
         { "x_pos", NULL, MAVLINK_TYPE_INT32_T, 0, 32, offsetof(mavlink_uav_att_pos_t, x_pos) }, \
         { "y_pos", NULL, MAVLINK_TYPE_INT32_T, 0, 36, offsetof(mavlink_uav_att_pos_t, y_pos) }, \
         { "z_pos", NULL, MAVLINK_TYPE_INT32_T, 0, 40, offsetof(mavlink_uav_att_pos_t, z_pos) }, \
         { "east_vel", NULL, MAVLINK_TYPE_INT32_T, 0, 44, offsetof(mavlink_uav_att_pos_t, east_vel) }, \
         { "north_vel", NULL, MAVLINK_TYPE_INT32_T, 0, 48, offsetof(mavlink_uav_att_pos_t, north_vel) }, \
         { "up_vel", NULL, MAVLINK_TYPE_INT32_T, 0, 52, offsetof(mavlink_uav_att_pos_t, up_vel) }, \
         { "flight_time", NULL, MAVLINK_TYPE_UINT16_T, 0, 56, offsetof(mavlink_uav_att_pos_t, flight_time) }, \
         { "att_roll", NULL, MAVLINK_TYPE_INT16_T, 0, 58, offsetof(mavlink_uav_att_pos_t, att_roll) }, \
         { "att_pitch", NULL, MAVLINK_TYPE_INT16_T, 0, 60, offsetof(mavlink_uav_att_pos_t, att_pitch) }, \
         { "att_yaw", NULL, MAVLINK_TYPE_INT16_T, 0, 62, offsetof(mavlink_uav_att_pos_t, att_yaw) }, \
         { "ground_vel", NULL, MAVLINK_TYPE_INT16_T, 0, 64, offsetof(mavlink_uav_att_pos_t, ground_vel) }, \
         { "relative_alt", NULL, MAVLINK_TYPE_INT16_T, 0, 66, offsetof(mavlink_uav_att_pos_t, relative_alt) }, \
         { "pdop", NULL, MAVLINK_TYPE_UINT16_T, 0, 68, offsetof(mavlink_uav_att_pos_t, pdop) }, \
         { "battery_volt", NULL, MAVLINK_TYPE_UINT16_T, 0, 70, offsetof(mavlink_uav_att_pos_t, battery_volt) }, \
         { "source_address", NULL, MAVLINK_TYPE_UINT8_T, 0, 72, offsetof(mavlink_uav_att_pos_t, source_address) }, \
         { "target_address", NULL, MAVLINK_TYPE_UINT8_T, 0, 73, offsetof(mavlink_uav_att_pos_t, target_address) }, \
         { "gps_nsat", NULL, MAVLINK_TYPE_UINT8_T, 0, 74, offsetof(mavlink_uav_att_pos_t, gps_nsat) }, \
         { "dev_connect", NULL, MAVLINK_TYPE_UINT8_T, 0, 75, offsetof(mavlink_uav_att_pos_t, dev_connect) }, \
         { "uav_state", NULL, MAVLINK_TYPE_UINT8_T, 0, 76, offsetof(mavlink_uav_att_pos_t, uav_state) }, \
         { "warn_state", NULL, MAVLINK_TYPE_UINT8_T, 0, 77, offsetof(mavlink_uav_att_pos_t, warn_state) }, \
         { "flight_mode", NULL, MAVLINK_TYPE_UINT8_T, 0, 78, offsetof(mavlink_uav_att_pos_t, flight_mode) }, \
         { "control_mode", NULL, MAVLINK_TYPE_UINT8_T, 0, 79, offsetof(mavlink_uav_att_pos_t, control_mode) }, \
         { "flight_cmd_id", NULL, MAVLINK_TYPE_UINT8_T, 0, 80, offsetof(mavlink_uav_att_pos_t, flight_cmd_id) }, \
         { "flight_cmd_state", NULL, MAVLINK_TYPE_UINT8_T, 0, 81, offsetof(mavlink_uav_att_pos_t, flight_cmd_state) }, \
         { "throttle", NULL, MAVLINK_TYPE_UINT8_T, 0, 82, offsetof(mavlink_uav_att_pos_t, throttle) }, \
         { "param", NULL, MAVLINK_TYPE_INT8_T, 0, 83, offsetof(mavlink_uav_att_pos_t, param) }, \
         } \
}
#else
#define MAVLINK_MESSAGE_INFO_UAV_ATT_POS { \
    "UAV_ATT_POS", \
    33, \
    {  { "time_usec", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_uav_att_pos_t, time_usec) }, \
         { "gpos_lat", NULL, MAVLINK_TYPE_INT32_T, 0, 8, offsetof(mavlink_uav_att_pos_t, gpos_lat) }, \
         { "gpos_lon", NULL, MAVLINK_TYPE_INT32_T, 0, 12, offsetof(mavlink_uav_att_pos_t, gpos_lon) }, \
         { "gpos_alt", NULL, MAVLINK_TYPE_INT32_T, 0, 16, offsetof(mavlink_uav_att_pos_t, gpos_alt) }, \
         { "home_lat", NULL, MAVLINK_TYPE_INT32_T, 0, 20, offsetof(mavlink_uav_att_pos_t, home_lat) }, \
         { "home_lon", NULL, MAVLINK_TYPE_INT32_T, 0, 24, offsetof(mavlink_uav_att_pos_t, home_lon) }, \
         { "home_alt", NULL, MAVLINK_TYPE_INT32_T, 0, 28, offsetof(mavlink_uav_att_pos_t, home_alt) }, \
         { "x_pos", NULL, MAVLINK_TYPE_INT32_T, 0, 32, offsetof(mavlink_uav_att_pos_t, x_pos) }, \
         { "y_pos", NULL, MAVLINK_TYPE_INT32_T, 0, 36, offsetof(mavlink_uav_att_pos_t, y_pos) }, \
         { "z_pos", NULL, MAVLINK_TYPE_INT32_T, 0, 40, offsetof(mavlink_uav_att_pos_t, z_pos) }, \
         { "east_vel", NULL, MAVLINK_TYPE_INT32_T, 0, 44, offsetof(mavlink_uav_att_pos_t, east_vel) }, \
         { "north_vel", NULL, MAVLINK_TYPE_INT32_T, 0, 48, offsetof(mavlink_uav_att_pos_t, north_vel) }, \
         { "up_vel", NULL, MAVLINK_TYPE_INT32_T, 0, 52, offsetof(mavlink_uav_att_pos_t, up_vel) }, \
         { "flight_time", NULL, MAVLINK_TYPE_UINT16_T, 0, 56, offsetof(mavlink_uav_att_pos_t, flight_time) }, \
         { "att_roll", NULL, MAVLINK_TYPE_INT16_T, 0, 58, offsetof(mavlink_uav_att_pos_t, att_roll) }, \
         { "att_pitch", NULL, MAVLINK_TYPE_INT16_T, 0, 60, offsetof(mavlink_uav_att_pos_t, att_pitch) }, \
         { "att_yaw", NULL, MAVLINK_TYPE_INT16_T, 0, 62, offsetof(mavlink_uav_att_pos_t, att_yaw) }, \
         { "ground_vel", NULL, MAVLINK_TYPE_INT16_T, 0, 64, offsetof(mavlink_uav_att_pos_t, ground_vel) }, \
         { "relative_alt", NULL, MAVLINK_TYPE_INT16_T, 0, 66, offsetof(mavlink_uav_att_pos_t, relative_alt) }, \
         { "pdop", NULL, MAVLINK_TYPE_UINT16_T, 0, 68, offsetof(mavlink_uav_att_pos_t, pdop) }, \
         { "battery_volt", NULL, MAVLINK_TYPE_UINT16_T, 0, 70, offsetof(mavlink_uav_att_pos_t, battery_volt) }, \
         { "source_address", NULL, MAVLINK_TYPE_UINT8_T, 0, 72, offsetof(mavlink_uav_att_pos_t, source_address) }, \
         { "target_address", NULL, MAVLINK_TYPE_UINT8_T, 0, 73, offsetof(mavlink_uav_att_pos_t, target_address) }, \
         { "gps_nsat", NULL, MAVLINK_TYPE_UINT8_T, 0, 74, offsetof(mavlink_uav_att_pos_t, gps_nsat) }, \
         { "dev_connect", NULL, MAVLINK_TYPE_UINT8_T, 0, 75, offsetof(mavlink_uav_att_pos_t, dev_connect) }, \
         { "uav_state", NULL, MAVLINK_TYPE_UINT8_T, 0, 76, offsetof(mavlink_uav_att_pos_t, uav_state) }, \
         { "warn_state", NULL, MAVLINK_TYPE_UINT8_T, 0, 77, offsetof(mavlink_uav_att_pos_t, warn_state) }, \
         { "flight_mode", NULL, MAVLINK_TYPE_UINT8_T, 0, 78, offsetof(mavlink_uav_att_pos_t, flight_mode) }, \
         { "control_mode", NULL, MAVLINK_TYPE_UINT8_T, 0, 79, offsetof(mavlink_uav_att_pos_t, control_mode) }, \
         { "flight_cmd_id", NULL, MAVLINK_TYPE_UINT8_T, 0, 80, offsetof(mavlink_uav_att_pos_t, flight_cmd_id) }, \
         { "flight_cmd_state", NULL, MAVLINK_TYPE_UINT8_T, 0, 81, offsetof(mavlink_uav_att_pos_t, flight_cmd_state) }, \
         { "throttle", NULL, MAVLINK_TYPE_UINT8_T, 0, 82, offsetof(mavlink_uav_att_pos_t, throttle) }, \
         { "param", NULL, MAVLINK_TYPE_INT8_T, 0, 83, offsetof(mavlink_uav_att_pos_t, param) }, \
         } \
}
#endif

/**
 * @brief Pack a uav_att_pos message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 *
 * @param time_usec  Unix timestamp in microseconds
 * @param gpos_lat  gpos_lat * 1e7
 * @param gpos_lon  gpos_lon * 1e7
 * @param gpos_alt  gpos_alt * 100(m)
 * @param home_lat  home_lat * 1e7
 * @param home_lon  home_lon * 1e7
 * @param home_alt  home_alt * 100(m)
 * @param x_pos  x_pos * 100(m)
 * @param y_pos  y_pos * 100(m)
 * @param z_pos  z_pos * 100(m)
 * @param east_vel  east_vel * 100(m/s)
 * @param north_vel  north_vel * 100(m/s)
 * @param up_vel  up_vel * 100(m/s)
 * @param flight_time  flight_time * 10ms
 * @param att_roll  roll * 100(deg)
 * @param att_pitch  pitch * 100(deg)
 * @param att_yaw  yaw * 100(deg)
 * @param ground_vel  ground_vel * 100(m/s)
 * @param relative_alt  relative_alt * 100(m)
 * @param pdop  pdop
 * @param battery_volt  battery voltage * 100(V)
 * @param source_address  source_address
 * @param target_address  target_address
 * @param gps_nsat  gps satellite used
 * @param dev_connect  dev_connect:bit0:nx; bit1:gcs; bit2:rc
 * @param uav_state  uav_state:bit0:0-disarm,1-arm; bit1:0-in ground;1-in air
 * @param warn_state  warn_state:bit0:preflight check fail; bit1:battery low; bit2:battery very low
 * @param flight_mode  flight_mode
 * @param control_mode  control_mode
 * @param flight_cmd_id  flight_cmd_id
 * @param flight_cmd_state  flight_cmd_state
 * @param throttle  throttle
 * @param param  param
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_uav_att_pos_pack(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg,
                               uint64_t time_usec, int32_t gpos_lat, int32_t gpos_lon, int32_t gpos_alt, int32_t home_lat, int32_t home_lon, int32_t home_alt, int32_t x_pos, int32_t y_pos, int32_t z_pos, int32_t east_vel, int32_t north_vel, int32_t up_vel, uint16_t flight_time, int16_t att_roll, int16_t att_pitch, int16_t att_yaw, int16_t ground_vel, int16_t relative_alt, uint16_t pdop, uint16_t battery_volt, uint8_t source_address, uint8_t target_address, uint8_t gps_nsat, uint8_t dev_connect, uint8_t uav_state, uint8_t warn_state, uint8_t flight_mode, uint8_t control_mode, uint8_t flight_cmd_id, uint8_t flight_cmd_state, uint8_t throttle, int8_t param)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_UAV_ATT_POS_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_int32_t(buf, 8, gpos_lat);
    _mav_put_int32_t(buf, 12, gpos_lon);
    _mav_put_int32_t(buf, 16, gpos_alt);
    _mav_put_int32_t(buf, 20, home_lat);
    _mav_put_int32_t(buf, 24, home_lon);
    _mav_put_int32_t(buf, 28, home_alt);
    _mav_put_int32_t(buf, 32, x_pos);
    _mav_put_int32_t(buf, 36, y_pos);
    _mav_put_int32_t(buf, 40, z_pos);
    _mav_put_int32_t(buf, 44, east_vel);
    _mav_put_int32_t(buf, 48, north_vel);
    _mav_put_int32_t(buf, 52, up_vel);
    _mav_put_uint16_t(buf, 56, flight_time);
    _mav_put_int16_t(buf, 58, att_roll);
    _mav_put_int16_t(buf, 60, att_pitch);
    _mav_put_int16_t(buf, 62, att_yaw);
    _mav_put_int16_t(buf, 64, ground_vel);
    _mav_put_int16_t(buf, 66, relative_alt);
    _mav_put_uint16_t(buf, 68, pdop);
    _mav_put_uint16_t(buf, 70, battery_volt);
    _mav_put_uint8_t(buf, 72, source_address);
    _mav_put_uint8_t(buf, 73, target_address);
    _mav_put_uint8_t(buf, 74, gps_nsat);
    _mav_put_uint8_t(buf, 75, dev_connect);
    _mav_put_uint8_t(buf, 76, uav_state);
    _mav_put_uint8_t(buf, 77, warn_state);
    _mav_put_uint8_t(buf, 78, flight_mode);
    _mav_put_uint8_t(buf, 79, control_mode);
    _mav_put_uint8_t(buf, 80, flight_cmd_id);
    _mav_put_uint8_t(buf, 81, flight_cmd_state);
    _mav_put_uint8_t(buf, 82, throttle);
    _mav_put_int8_t(buf, 83, param);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_UAV_ATT_POS_LEN);
#else
    mavlink_uav_att_pos_t packet;
    packet.time_usec = time_usec;
    packet.gpos_lat = gpos_lat;
    packet.gpos_lon = gpos_lon;
    packet.gpos_alt = gpos_alt;
    packet.home_lat = home_lat;
    packet.home_lon = home_lon;
    packet.home_alt = home_alt;
    packet.x_pos = x_pos;
    packet.y_pos = y_pos;
    packet.z_pos = z_pos;
    packet.east_vel = east_vel;
    packet.north_vel = north_vel;
    packet.up_vel = up_vel;
    packet.flight_time = flight_time;
    packet.att_roll = att_roll;
    packet.att_pitch = att_pitch;
    packet.att_yaw = att_yaw;
    packet.ground_vel = ground_vel;
    packet.relative_alt = relative_alt;
    packet.pdop = pdop;
    packet.battery_volt = battery_volt;
    packet.source_address = source_address;
    packet.target_address = target_address;
    packet.gps_nsat = gps_nsat;
    packet.dev_connect = dev_connect;
    packet.uav_state = uav_state;
    packet.warn_state = warn_state;
    packet.flight_mode = flight_mode;
    packet.control_mode = control_mode;
    packet.flight_cmd_id = flight_cmd_id;
    packet.flight_cmd_state = flight_cmd_state;
    packet.throttle = throttle;
    packet.param = param;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_UAV_ATT_POS_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_UAV_ATT_POS;
    return mavlink_finalize_message(msg, system_id, component_id, MAVLINK_MSG_ID_UAV_ATT_POS_MIN_LEN, MAVLINK_MSG_ID_UAV_ATT_POS_LEN, MAVLINK_MSG_ID_UAV_ATT_POS_CRC);
}

/**
 * @brief Pack a uav_att_pos message on a channel
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param time_usec  Unix timestamp in microseconds
 * @param gpos_lat  gpos_lat * 1e7
 * @param gpos_lon  gpos_lon * 1e7
 * @param gpos_alt  gpos_alt * 100(m)
 * @param home_lat  home_lat * 1e7
 * @param home_lon  home_lon * 1e7
 * @param home_alt  home_alt * 100(m)
 * @param x_pos  x_pos * 100(m)
 * @param y_pos  y_pos * 100(m)
 * @param z_pos  z_pos * 100(m)
 * @param east_vel  east_vel * 100(m/s)
 * @param north_vel  north_vel * 100(m/s)
 * @param up_vel  up_vel * 100(m/s)
 * @param flight_time  flight_time * 10ms
 * @param att_roll  roll * 100(deg)
 * @param att_pitch  pitch * 100(deg)
 * @param att_yaw  yaw * 100(deg)
 * @param ground_vel  ground_vel * 100(m/s)
 * @param relative_alt  relative_alt * 100(m)
 * @param pdop  pdop
 * @param battery_volt  battery voltage * 100(V)
 * @param source_address  source_address
 * @param target_address  target_address
 * @param gps_nsat  gps satellite used
 * @param dev_connect  dev_connect:bit0:nx; bit1:gcs; bit2:rc
 * @param uav_state  uav_state:bit0:0-disarm,1-arm; bit1:0-in ground;1-in air
 * @param warn_state  warn_state:bit0:preflight check fail; bit1:battery low; bit2:battery very low
 * @param flight_mode  flight_mode
 * @param control_mode  control_mode
 * @param flight_cmd_id  flight_cmd_id
 * @param flight_cmd_state  flight_cmd_state
 * @param throttle  throttle
 * @param param  param
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_uav_att_pos_pack_chan(uint8_t system_id, uint8_t component_id, uint8_t chan,
                               mavlink_message_t* msg,
                                   uint64_t time_usec,int32_t gpos_lat,int32_t gpos_lon,int32_t gpos_alt,int32_t home_lat,int32_t home_lon,int32_t home_alt,int32_t x_pos,int32_t y_pos,int32_t z_pos,int32_t east_vel,int32_t north_vel,int32_t up_vel,uint16_t flight_time,int16_t att_roll,int16_t att_pitch,int16_t att_yaw,int16_t ground_vel,int16_t relative_alt,uint16_t pdop,uint16_t battery_volt,uint8_t source_address,uint8_t target_address,uint8_t gps_nsat,uint8_t dev_connect,uint8_t uav_state,uint8_t warn_state,uint8_t flight_mode,uint8_t control_mode,uint8_t flight_cmd_id,uint8_t flight_cmd_state,uint8_t throttle,int8_t param)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_UAV_ATT_POS_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_int32_t(buf, 8, gpos_lat);
    _mav_put_int32_t(buf, 12, gpos_lon);
    _mav_put_int32_t(buf, 16, gpos_alt);
    _mav_put_int32_t(buf, 20, home_lat);
    _mav_put_int32_t(buf, 24, home_lon);
    _mav_put_int32_t(buf, 28, home_alt);
    _mav_put_int32_t(buf, 32, x_pos);
    _mav_put_int32_t(buf, 36, y_pos);
    _mav_put_int32_t(buf, 40, z_pos);
    _mav_put_int32_t(buf, 44, east_vel);
    _mav_put_int32_t(buf, 48, north_vel);
    _mav_put_int32_t(buf, 52, up_vel);
    _mav_put_uint16_t(buf, 56, flight_time);
    _mav_put_int16_t(buf, 58, att_roll);
    _mav_put_int16_t(buf, 60, att_pitch);
    _mav_put_int16_t(buf, 62, att_yaw);
    _mav_put_int16_t(buf, 64, ground_vel);
    _mav_put_int16_t(buf, 66, relative_alt);
    _mav_put_uint16_t(buf, 68, pdop);
    _mav_put_uint16_t(buf, 70, battery_volt);
    _mav_put_uint8_t(buf, 72, source_address);
    _mav_put_uint8_t(buf, 73, target_address);
    _mav_put_uint8_t(buf, 74, gps_nsat);
    _mav_put_uint8_t(buf, 75, dev_connect);
    _mav_put_uint8_t(buf, 76, uav_state);
    _mav_put_uint8_t(buf, 77, warn_state);
    _mav_put_uint8_t(buf, 78, flight_mode);
    _mav_put_uint8_t(buf, 79, control_mode);
    _mav_put_uint8_t(buf, 80, flight_cmd_id);
    _mav_put_uint8_t(buf, 81, flight_cmd_state);
    _mav_put_uint8_t(buf, 82, throttle);
    _mav_put_int8_t(buf, 83, param);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_UAV_ATT_POS_LEN);
#else
    mavlink_uav_att_pos_t packet;
    packet.time_usec = time_usec;
    packet.gpos_lat = gpos_lat;
    packet.gpos_lon = gpos_lon;
    packet.gpos_alt = gpos_alt;
    packet.home_lat = home_lat;
    packet.home_lon = home_lon;
    packet.home_alt = home_alt;
    packet.x_pos = x_pos;
    packet.y_pos = y_pos;
    packet.z_pos = z_pos;
    packet.east_vel = east_vel;
    packet.north_vel = north_vel;
    packet.up_vel = up_vel;
    packet.flight_time = flight_time;
    packet.att_roll = att_roll;
    packet.att_pitch = att_pitch;
    packet.att_yaw = att_yaw;
    packet.ground_vel = ground_vel;
    packet.relative_alt = relative_alt;
    packet.pdop = pdop;
    packet.battery_volt = battery_volt;
    packet.source_address = source_address;
    packet.target_address = target_address;
    packet.gps_nsat = gps_nsat;
    packet.dev_connect = dev_connect;
    packet.uav_state = uav_state;
    packet.warn_state = warn_state;
    packet.flight_mode = flight_mode;
    packet.control_mode = control_mode;
    packet.flight_cmd_id = flight_cmd_id;
    packet.flight_cmd_state = flight_cmd_state;
    packet.throttle = throttle;
    packet.param = param;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_UAV_ATT_POS_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_UAV_ATT_POS;
    return mavlink_finalize_message_chan(msg, system_id, component_id, chan, MAVLINK_MSG_ID_UAV_ATT_POS_MIN_LEN, MAVLINK_MSG_ID_UAV_ATT_POS_LEN, MAVLINK_MSG_ID_UAV_ATT_POS_CRC);
}

/**
 * @brief Encode a uav_att_pos struct
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 * @param uav_att_pos C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_uav_att_pos_encode(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg, const mavlink_uav_att_pos_t* uav_att_pos)
{
    return mavlink_msg_uav_att_pos_pack(system_id, component_id, msg, uav_att_pos->time_usec, uav_att_pos->gpos_lat, uav_att_pos->gpos_lon, uav_att_pos->gpos_alt, uav_att_pos->home_lat, uav_att_pos->home_lon, uav_att_pos->home_alt, uav_att_pos->x_pos, uav_att_pos->y_pos, uav_att_pos->z_pos, uav_att_pos->east_vel, uav_att_pos->north_vel, uav_att_pos->up_vel, uav_att_pos->flight_time, uav_att_pos->att_roll, uav_att_pos->att_pitch, uav_att_pos->att_yaw, uav_att_pos->ground_vel, uav_att_pos->relative_alt, uav_att_pos->pdop, uav_att_pos->battery_volt, uav_att_pos->source_address, uav_att_pos->target_address, uav_att_pos->gps_nsat, uav_att_pos->dev_connect, uav_att_pos->uav_state, uav_att_pos->warn_state, uav_att_pos->flight_mode, uav_att_pos->control_mode, uav_att_pos->flight_cmd_id, uav_att_pos->flight_cmd_state, uav_att_pos->throttle, uav_att_pos->param);
}

/**
 * @brief Encode a uav_att_pos struct on a channel
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param uav_att_pos C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_uav_att_pos_encode_chan(uint8_t system_id, uint8_t component_id, uint8_t chan, mavlink_message_t* msg, const mavlink_uav_att_pos_t* uav_att_pos)
{
    return mavlink_msg_uav_att_pos_pack_chan(system_id, component_id, chan, msg, uav_att_pos->time_usec, uav_att_pos->gpos_lat, uav_att_pos->gpos_lon, uav_att_pos->gpos_alt, uav_att_pos->home_lat, uav_att_pos->home_lon, uav_att_pos->home_alt, uav_att_pos->x_pos, uav_att_pos->y_pos, uav_att_pos->z_pos, uav_att_pos->east_vel, uav_att_pos->north_vel, uav_att_pos->up_vel, uav_att_pos->flight_time, uav_att_pos->att_roll, uav_att_pos->att_pitch, uav_att_pos->att_yaw, uav_att_pos->ground_vel, uav_att_pos->relative_alt, uav_att_pos->pdop, uav_att_pos->battery_volt, uav_att_pos->source_address, uav_att_pos->target_address, uav_att_pos->gps_nsat, uav_att_pos->dev_connect, uav_att_pos->uav_state, uav_att_pos->warn_state, uav_att_pos->flight_mode, uav_att_pos->control_mode, uav_att_pos->flight_cmd_id, uav_att_pos->flight_cmd_state, uav_att_pos->throttle, uav_att_pos->param);
}

/**
 * @brief Send a uav_att_pos message
 * @param chan MAVLink channel to send the message
 *
 * @param time_usec  Unix timestamp in microseconds
 * @param gpos_lat  gpos_lat * 1e7
 * @param gpos_lon  gpos_lon * 1e7
 * @param gpos_alt  gpos_alt * 100(m)
 * @param home_lat  home_lat * 1e7
 * @param home_lon  home_lon * 1e7
 * @param home_alt  home_alt * 100(m)
 * @param x_pos  x_pos * 100(m)
 * @param y_pos  y_pos * 100(m)
 * @param z_pos  z_pos * 100(m)
 * @param east_vel  east_vel * 100(m/s)
 * @param north_vel  north_vel * 100(m/s)
 * @param up_vel  up_vel * 100(m/s)
 * @param flight_time  flight_time * 10ms
 * @param att_roll  roll * 100(deg)
 * @param att_pitch  pitch * 100(deg)
 * @param att_yaw  yaw * 100(deg)
 * @param ground_vel  ground_vel * 100(m/s)
 * @param relative_alt  relative_alt * 100(m)
 * @param pdop  pdop
 * @param battery_volt  battery voltage * 100(V)
 * @param source_address  source_address
 * @param target_address  target_address
 * @param gps_nsat  gps satellite used
 * @param dev_connect  dev_connect:bit0:nx; bit1:gcs; bit2:rc
 * @param uav_state  uav_state:bit0:0-disarm,1-arm; bit1:0-in ground;1-in air
 * @param warn_state  warn_state:bit0:preflight check fail; bit1:battery low; bit2:battery very low
 * @param flight_mode  flight_mode
 * @param control_mode  control_mode
 * @param flight_cmd_id  flight_cmd_id
 * @param flight_cmd_state  flight_cmd_state
 * @param throttle  throttle
 * @param param  param
 */
#ifdef MAVLINK_USE_CONVENIENCE_FUNCTIONS

static inline void mavlink_msg_uav_att_pos_send(mavlink_channel_t chan, uint64_t time_usec, int32_t gpos_lat, int32_t gpos_lon, int32_t gpos_alt, int32_t home_lat, int32_t home_lon, int32_t home_alt, int32_t x_pos, int32_t y_pos, int32_t z_pos, int32_t east_vel, int32_t north_vel, int32_t up_vel, uint16_t flight_time, int16_t att_roll, int16_t att_pitch, int16_t att_yaw, int16_t ground_vel, int16_t relative_alt, uint16_t pdop, uint16_t battery_volt, uint8_t source_address, uint8_t target_address, uint8_t gps_nsat, uint8_t dev_connect, uint8_t uav_state, uint8_t warn_state, uint8_t flight_mode, uint8_t control_mode, uint8_t flight_cmd_id, uint8_t flight_cmd_state, uint8_t throttle, int8_t param)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_UAV_ATT_POS_LEN];
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_int32_t(buf, 8, gpos_lat);
    _mav_put_int32_t(buf, 12, gpos_lon);
    _mav_put_int32_t(buf, 16, gpos_alt);
    _mav_put_int32_t(buf, 20, home_lat);
    _mav_put_int32_t(buf, 24, home_lon);
    _mav_put_int32_t(buf, 28, home_alt);
    _mav_put_int32_t(buf, 32, x_pos);
    _mav_put_int32_t(buf, 36, y_pos);
    _mav_put_int32_t(buf, 40, z_pos);
    _mav_put_int32_t(buf, 44, east_vel);
    _mav_put_int32_t(buf, 48, north_vel);
    _mav_put_int32_t(buf, 52, up_vel);
    _mav_put_uint16_t(buf, 56, flight_time);
    _mav_put_int16_t(buf, 58, att_roll);
    _mav_put_int16_t(buf, 60, att_pitch);
    _mav_put_int16_t(buf, 62, att_yaw);
    _mav_put_int16_t(buf, 64, ground_vel);
    _mav_put_int16_t(buf, 66, relative_alt);
    _mav_put_uint16_t(buf, 68, pdop);
    _mav_put_uint16_t(buf, 70, battery_volt);
    _mav_put_uint8_t(buf, 72, source_address);
    _mav_put_uint8_t(buf, 73, target_address);
    _mav_put_uint8_t(buf, 74, gps_nsat);
    _mav_put_uint8_t(buf, 75, dev_connect);
    _mav_put_uint8_t(buf, 76, uav_state);
    _mav_put_uint8_t(buf, 77, warn_state);
    _mav_put_uint8_t(buf, 78, flight_mode);
    _mav_put_uint8_t(buf, 79, control_mode);
    _mav_put_uint8_t(buf, 80, flight_cmd_id);
    _mav_put_uint8_t(buf, 81, flight_cmd_state);
    _mav_put_uint8_t(buf, 82, throttle);
    _mav_put_int8_t(buf, 83, param);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_UAV_ATT_POS, buf, MAVLINK_MSG_ID_UAV_ATT_POS_MIN_LEN, MAVLINK_MSG_ID_UAV_ATT_POS_LEN, MAVLINK_MSG_ID_UAV_ATT_POS_CRC);
#else
    mavlink_uav_att_pos_t packet;
    packet.time_usec = time_usec;
    packet.gpos_lat = gpos_lat;
    packet.gpos_lon = gpos_lon;
    packet.gpos_alt = gpos_alt;
    packet.home_lat = home_lat;
    packet.home_lon = home_lon;
    packet.home_alt = home_alt;
    packet.x_pos = x_pos;
    packet.y_pos = y_pos;
    packet.z_pos = z_pos;
    packet.east_vel = east_vel;
    packet.north_vel = north_vel;
    packet.up_vel = up_vel;
    packet.flight_time = flight_time;
    packet.att_roll = att_roll;
    packet.att_pitch = att_pitch;
    packet.att_yaw = att_yaw;
    packet.ground_vel = ground_vel;
    packet.relative_alt = relative_alt;
    packet.pdop = pdop;
    packet.battery_volt = battery_volt;
    packet.source_address = source_address;
    packet.target_address = target_address;
    packet.gps_nsat = gps_nsat;
    packet.dev_connect = dev_connect;
    packet.uav_state = uav_state;
    packet.warn_state = warn_state;
    packet.flight_mode = flight_mode;
    packet.control_mode = control_mode;
    packet.flight_cmd_id = flight_cmd_id;
    packet.flight_cmd_state = flight_cmd_state;
    packet.throttle = throttle;
    packet.param = param;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_UAV_ATT_POS, (const char *)&packet, MAVLINK_MSG_ID_UAV_ATT_POS_MIN_LEN, MAVLINK_MSG_ID_UAV_ATT_POS_LEN, MAVLINK_MSG_ID_UAV_ATT_POS_CRC);
#endif
}

/**
 * @brief Send a uav_att_pos message
 * @param chan MAVLink channel to send the message
 * @param struct The MAVLink struct to serialize
 */
static inline void mavlink_msg_uav_att_pos_send_struct(mavlink_channel_t chan, const mavlink_uav_att_pos_t* uav_att_pos)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mavlink_msg_uav_att_pos_send(chan, uav_att_pos->time_usec, uav_att_pos->gpos_lat, uav_att_pos->gpos_lon, uav_att_pos->gpos_alt, uav_att_pos->home_lat, uav_att_pos->home_lon, uav_att_pos->home_alt, uav_att_pos->x_pos, uav_att_pos->y_pos, uav_att_pos->z_pos, uav_att_pos->east_vel, uav_att_pos->north_vel, uav_att_pos->up_vel, uav_att_pos->flight_time, uav_att_pos->att_roll, uav_att_pos->att_pitch, uav_att_pos->att_yaw, uav_att_pos->ground_vel, uav_att_pos->relative_alt, uav_att_pos->pdop, uav_att_pos->battery_volt, uav_att_pos->source_address, uav_att_pos->target_address, uav_att_pos->gps_nsat, uav_att_pos->dev_connect, uav_att_pos->uav_state, uav_att_pos->warn_state, uav_att_pos->flight_mode, uav_att_pos->control_mode, uav_att_pos->flight_cmd_id, uav_att_pos->flight_cmd_state, uav_att_pos->throttle, uav_att_pos->param);
#else
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_UAV_ATT_POS, (const char *)uav_att_pos, MAVLINK_MSG_ID_UAV_ATT_POS_MIN_LEN, MAVLINK_MSG_ID_UAV_ATT_POS_LEN, MAVLINK_MSG_ID_UAV_ATT_POS_CRC);
#endif
}

#if MAVLINK_MSG_ID_UAV_ATT_POS_LEN <= MAVLINK_MAX_PAYLOAD_LEN
/*
  This varient of _send() can be used to save stack space by re-using
  memory from the receive buffer.  The caller provides a
  mavlink_message_t which is the size of a full mavlink message. This
  is usually the receive buffer for the channel, and allows a reply to an
  incoming message with minimum stack space usage.
 */
static inline void mavlink_msg_uav_att_pos_send_buf(mavlink_message_t *msgbuf, mavlink_channel_t chan,  uint64_t time_usec, int32_t gpos_lat, int32_t gpos_lon, int32_t gpos_alt, int32_t home_lat, int32_t home_lon, int32_t home_alt, int32_t x_pos, int32_t y_pos, int32_t z_pos, int32_t east_vel, int32_t north_vel, int32_t up_vel, uint16_t flight_time, int16_t att_roll, int16_t att_pitch, int16_t att_yaw, int16_t ground_vel, int16_t relative_alt, uint16_t pdop, uint16_t battery_volt, uint8_t source_address, uint8_t target_address, uint8_t gps_nsat, uint8_t dev_connect, uint8_t uav_state, uint8_t warn_state, uint8_t flight_mode, uint8_t control_mode, uint8_t flight_cmd_id, uint8_t flight_cmd_state, uint8_t throttle, int8_t param)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char *buf = (char *)msgbuf;
    _mav_put_uint64_t(buf, 0, time_usec);
    _mav_put_int32_t(buf, 8, gpos_lat);
    _mav_put_int32_t(buf, 12, gpos_lon);
    _mav_put_int32_t(buf, 16, gpos_alt);
    _mav_put_int32_t(buf, 20, home_lat);
    _mav_put_int32_t(buf, 24, home_lon);
    _mav_put_int32_t(buf, 28, home_alt);
    _mav_put_int32_t(buf, 32, x_pos);
    _mav_put_int32_t(buf, 36, y_pos);
    _mav_put_int32_t(buf, 40, z_pos);
    _mav_put_int32_t(buf, 44, east_vel);
    _mav_put_int32_t(buf, 48, north_vel);
    _mav_put_int32_t(buf, 52, up_vel);
    _mav_put_uint16_t(buf, 56, flight_time);
    _mav_put_int16_t(buf, 58, att_roll);
    _mav_put_int16_t(buf, 60, att_pitch);
    _mav_put_int16_t(buf, 62, att_yaw);
    _mav_put_int16_t(buf, 64, ground_vel);
    _mav_put_int16_t(buf, 66, relative_alt);
    _mav_put_uint16_t(buf, 68, pdop);
    _mav_put_uint16_t(buf, 70, battery_volt);
    _mav_put_uint8_t(buf, 72, source_address);
    _mav_put_uint8_t(buf, 73, target_address);
    _mav_put_uint8_t(buf, 74, gps_nsat);
    _mav_put_uint8_t(buf, 75, dev_connect);
    _mav_put_uint8_t(buf, 76, uav_state);
    _mav_put_uint8_t(buf, 77, warn_state);
    _mav_put_uint8_t(buf, 78, flight_mode);
    _mav_put_uint8_t(buf, 79, control_mode);
    _mav_put_uint8_t(buf, 80, flight_cmd_id);
    _mav_put_uint8_t(buf, 81, flight_cmd_state);
    _mav_put_uint8_t(buf, 82, throttle);
    _mav_put_int8_t(buf, 83, param);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_UAV_ATT_POS, buf, MAVLINK_MSG_ID_UAV_ATT_POS_MIN_LEN, MAVLINK_MSG_ID_UAV_ATT_POS_LEN, MAVLINK_MSG_ID_UAV_ATT_POS_CRC);
#else
    mavlink_uav_att_pos_t *packet = (mavlink_uav_att_pos_t *)msgbuf;
    packet->time_usec = time_usec;
    packet->gpos_lat = gpos_lat;
    packet->gpos_lon = gpos_lon;
    packet->gpos_alt = gpos_alt;
    packet->home_lat = home_lat;
    packet->home_lon = home_lon;
    packet->home_alt = home_alt;
    packet->x_pos = x_pos;
    packet->y_pos = y_pos;
    packet->z_pos = z_pos;
    packet->east_vel = east_vel;
    packet->north_vel = north_vel;
    packet->up_vel = up_vel;
    packet->flight_time = flight_time;
    packet->att_roll = att_roll;
    packet->att_pitch = att_pitch;
    packet->att_yaw = att_yaw;
    packet->ground_vel = ground_vel;
    packet->relative_alt = relative_alt;
    packet->pdop = pdop;
    packet->battery_volt = battery_volt;
    packet->source_address = source_address;
    packet->target_address = target_address;
    packet->gps_nsat = gps_nsat;
    packet->dev_connect = dev_connect;
    packet->uav_state = uav_state;
    packet->warn_state = warn_state;
    packet->flight_mode = flight_mode;
    packet->control_mode = control_mode;
    packet->flight_cmd_id = flight_cmd_id;
    packet->flight_cmd_state = flight_cmd_state;
    packet->throttle = throttle;
    packet->param = param;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_UAV_ATT_POS, (const char *)packet, MAVLINK_MSG_ID_UAV_ATT_POS_MIN_LEN, MAVLINK_MSG_ID_UAV_ATT_POS_LEN, MAVLINK_MSG_ID_UAV_ATT_POS_CRC);
#endif
}
#endif

#endif

// MESSAGE UAV_ATT_POS UNPACKING


/**
 * @brief Get field time_usec from uav_att_pos message
 *
 * @return  Unix timestamp in microseconds
 */
static inline uint64_t mavlink_msg_uav_att_pos_get_time_usec(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint64_t(msg,  0);
}

/**
 * @brief Get field gpos_lat from uav_att_pos message
 *
 * @return  gpos_lat * 1e7
 */
static inline int32_t mavlink_msg_uav_att_pos_get_gpos_lat(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  8);
}

/**
 * @brief Get field gpos_lon from uav_att_pos message
 *
 * @return  gpos_lon * 1e7
 */
static inline int32_t mavlink_msg_uav_att_pos_get_gpos_lon(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  12);
}

/**
 * @brief Get field gpos_alt from uav_att_pos message
 *
 * @return  gpos_alt * 100(m)
 */
static inline int32_t mavlink_msg_uav_att_pos_get_gpos_alt(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  16);
}

/**
 * @brief Get field home_lat from uav_att_pos message
 *
 * @return  home_lat * 1e7
 */
static inline int32_t mavlink_msg_uav_att_pos_get_home_lat(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  20);
}

/**
 * @brief Get field home_lon from uav_att_pos message
 *
 * @return  home_lon * 1e7
 */
static inline int32_t mavlink_msg_uav_att_pos_get_home_lon(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  24);
}

/**
 * @brief Get field home_alt from uav_att_pos message
 *
 * @return  home_alt * 100(m)
 */
static inline int32_t mavlink_msg_uav_att_pos_get_home_alt(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  28);
}

/**
 * @brief Get field x_pos from uav_att_pos message
 *
 * @return  x_pos * 100(m)
 */
static inline int32_t mavlink_msg_uav_att_pos_get_x_pos(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  32);
}

/**
 * @brief Get field y_pos from uav_att_pos message
 *
 * @return  y_pos * 100(m)
 */
static inline int32_t mavlink_msg_uav_att_pos_get_y_pos(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  36);
}

/**
 * @brief Get field z_pos from uav_att_pos message
 *
 * @return  z_pos * 100(m)
 */
static inline int32_t mavlink_msg_uav_att_pos_get_z_pos(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  40);
}

/**
 * @brief Get field east_vel from uav_att_pos message
 *
 * @return  east_vel * 100(m/s)
 */
static inline int32_t mavlink_msg_uav_att_pos_get_east_vel(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  44);
}

/**
 * @brief Get field north_vel from uav_att_pos message
 *
 * @return  north_vel * 100(m/s)
 */
static inline int32_t mavlink_msg_uav_att_pos_get_north_vel(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  48);
}

/**
 * @brief Get field up_vel from uav_att_pos message
 *
 * @return  up_vel * 100(m/s)
 */
static inline int32_t mavlink_msg_uav_att_pos_get_up_vel(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  52);
}

/**
 * @brief Get field flight_time from uav_att_pos message
 *
 * @return  flight_time * 10ms
 */
static inline uint16_t mavlink_msg_uav_att_pos_get_flight_time(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint16_t(msg,  56);
}

/**
 * @brief Get field att_roll from uav_att_pos message
 *
 * @return  roll * 100(deg)
 */
static inline int16_t mavlink_msg_uav_att_pos_get_att_roll(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int16_t(msg,  58);
}

/**
 * @brief Get field att_pitch from uav_att_pos message
 *
 * @return  pitch * 100(deg)
 */
static inline int16_t mavlink_msg_uav_att_pos_get_att_pitch(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int16_t(msg,  60);
}

/**
 * @brief Get field att_yaw from uav_att_pos message
 *
 * @return  yaw * 100(deg)
 */
static inline int16_t mavlink_msg_uav_att_pos_get_att_yaw(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int16_t(msg,  62);
}

/**
 * @brief Get field ground_vel from uav_att_pos message
 *
 * @return  ground_vel * 100(m/s)
 */
static inline int16_t mavlink_msg_uav_att_pos_get_ground_vel(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int16_t(msg,  64);
}

/**
 * @brief Get field relative_alt from uav_att_pos message
 *
 * @return  relative_alt * 100(m)
 */
static inline int16_t mavlink_msg_uav_att_pos_get_relative_alt(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int16_t(msg,  66);
}

/**
 * @brief Get field pdop from uav_att_pos message
 *
 * @return  pdop
 */
static inline uint16_t mavlink_msg_uav_att_pos_get_pdop(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint16_t(msg,  68);
}

/**
 * @brief Get field battery_volt from uav_att_pos message
 *
 * @return  battery voltage * 100(V)
 */
static inline uint16_t mavlink_msg_uav_att_pos_get_battery_volt(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint16_t(msg,  70);
}

/**
 * @brief Get field source_address from uav_att_pos message
 *
 * @return  source_address
 */
static inline uint8_t mavlink_msg_uav_att_pos_get_source_address(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  72);
}

/**
 * @brief Get field target_address from uav_att_pos message
 *
 * @return  target_address
 */
static inline uint8_t mavlink_msg_uav_att_pos_get_target_address(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  73);
}

/**
 * @brief Get field gps_nsat from uav_att_pos message
 *
 * @return  gps satellite used
 */
static inline uint8_t mavlink_msg_uav_att_pos_get_gps_nsat(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  74);
}

/**
 * @brief Get field dev_connect from uav_att_pos message
 *
 * @return  dev_connect:bit0:nx; bit1:gcs; bit2:rc
 */
static inline uint8_t mavlink_msg_uav_att_pos_get_dev_connect(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  75);
}

/**
 * @brief Get field uav_state from uav_att_pos message
 *
 * @return  uav_state:bit0:0-disarm,1-arm; bit1:0-in ground;1-in air
 */
static inline uint8_t mavlink_msg_uav_att_pos_get_uav_state(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  76);
}

/**
 * @brief Get field warn_state from uav_att_pos message
 *
 * @return  warn_state:bit0:preflight check fail; bit1:battery low; bit2:battery very low
 */
static inline uint8_t mavlink_msg_uav_att_pos_get_warn_state(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  77);
}

/**
 * @brief Get field flight_mode from uav_att_pos message
 *
 * @return  flight_mode
 */
static inline uint8_t mavlink_msg_uav_att_pos_get_flight_mode(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  78);
}

/**
 * @brief Get field control_mode from uav_att_pos message
 *
 * @return  control_mode
 */
static inline uint8_t mavlink_msg_uav_att_pos_get_control_mode(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  79);
}

/**
 * @brief Get field flight_cmd_id from uav_att_pos message
 *
 * @return  flight_cmd_id
 */
static inline uint8_t mavlink_msg_uav_att_pos_get_flight_cmd_id(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  80);
}

/**
 * @brief Get field flight_cmd_state from uav_att_pos message
 *
 * @return  flight_cmd_state
 */
static inline uint8_t mavlink_msg_uav_att_pos_get_flight_cmd_state(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  81);
}

/**
 * @brief Get field throttle from uav_att_pos message
 *
 * @return  throttle
 */
static inline uint8_t mavlink_msg_uav_att_pos_get_throttle(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  82);
}

/**
 * @brief Get field param from uav_att_pos message
 *
 * @return  param
 */
static inline int8_t mavlink_msg_uav_att_pos_get_param(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int8_t(msg,  83);
}

/**
 * @brief Decode a uav_att_pos message into a struct
 *
 * @param msg The message to decode
 * @param uav_att_pos C-struct to decode the message contents into
 */
static inline void mavlink_msg_uav_att_pos_decode(const mavlink_message_t* msg, mavlink_uav_att_pos_t* uav_att_pos)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    uav_att_pos->time_usec = mavlink_msg_uav_att_pos_get_time_usec(msg);
    uav_att_pos->gpos_lat = mavlink_msg_uav_att_pos_get_gpos_lat(msg);
    uav_att_pos->gpos_lon = mavlink_msg_uav_att_pos_get_gpos_lon(msg);
    uav_att_pos->gpos_alt = mavlink_msg_uav_att_pos_get_gpos_alt(msg);
    uav_att_pos->home_lat = mavlink_msg_uav_att_pos_get_home_lat(msg);
    uav_att_pos->home_lon = mavlink_msg_uav_att_pos_get_home_lon(msg);
    uav_att_pos->home_alt = mavlink_msg_uav_att_pos_get_home_alt(msg);
    uav_att_pos->x_pos = mavlink_msg_uav_att_pos_get_x_pos(msg);
    uav_att_pos->y_pos = mavlink_msg_uav_att_pos_get_y_pos(msg);
    uav_att_pos->z_pos = mavlink_msg_uav_att_pos_get_z_pos(msg);
    uav_att_pos->east_vel = mavlink_msg_uav_att_pos_get_east_vel(msg);
    uav_att_pos->north_vel = mavlink_msg_uav_att_pos_get_north_vel(msg);
    uav_att_pos->up_vel = mavlink_msg_uav_att_pos_get_up_vel(msg);
    uav_att_pos->flight_time = mavlink_msg_uav_att_pos_get_flight_time(msg);
    uav_att_pos->att_roll = mavlink_msg_uav_att_pos_get_att_roll(msg);
    uav_att_pos->att_pitch = mavlink_msg_uav_att_pos_get_att_pitch(msg);
    uav_att_pos->att_yaw = mavlink_msg_uav_att_pos_get_att_yaw(msg);
    uav_att_pos->ground_vel = mavlink_msg_uav_att_pos_get_ground_vel(msg);
    uav_att_pos->relative_alt = mavlink_msg_uav_att_pos_get_relative_alt(msg);
    uav_att_pos->pdop = mavlink_msg_uav_att_pos_get_pdop(msg);
    uav_att_pos->battery_volt = mavlink_msg_uav_att_pos_get_battery_volt(msg);
    uav_att_pos->source_address = mavlink_msg_uav_att_pos_get_source_address(msg);
    uav_att_pos->target_address = mavlink_msg_uav_att_pos_get_target_address(msg);
    uav_att_pos->gps_nsat = mavlink_msg_uav_att_pos_get_gps_nsat(msg);
    uav_att_pos->dev_connect = mavlink_msg_uav_att_pos_get_dev_connect(msg);
    uav_att_pos->uav_state = mavlink_msg_uav_att_pos_get_uav_state(msg);
    uav_att_pos->warn_state = mavlink_msg_uav_att_pos_get_warn_state(msg);
    uav_att_pos->flight_mode = mavlink_msg_uav_att_pos_get_flight_mode(msg);
    uav_att_pos->control_mode = mavlink_msg_uav_att_pos_get_control_mode(msg);
    uav_att_pos->flight_cmd_id = mavlink_msg_uav_att_pos_get_flight_cmd_id(msg);
    uav_att_pos->flight_cmd_state = mavlink_msg_uav_att_pos_get_flight_cmd_state(msg);
    uav_att_pos->throttle = mavlink_msg_uav_att_pos_get_throttle(msg);
    uav_att_pos->param = mavlink_msg_uav_att_pos_get_param(msg);
#else
        uint8_t len = msg->len < MAVLINK_MSG_ID_UAV_ATT_POS_LEN? msg->len : MAVLINK_MSG_ID_UAV_ATT_POS_LEN;
        memset(uav_att_pos, 0, MAVLINK_MSG_ID_UAV_ATT_POS_LEN);
    memcpy(uav_att_pos, _MAV_PAYLOAD(msg), len);
#endif
}
