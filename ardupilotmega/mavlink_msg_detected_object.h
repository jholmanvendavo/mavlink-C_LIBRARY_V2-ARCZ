#pragma once
// MESSAGE DETECTED_OBJECT PACKING

#define MAVLINK_MSG_ID_DETECTED_OBJECT 60010


typedef struct __mavlink_detected_object_t {
 int32_t lat; /*<  Latitude (WGS84), in degrees * 1E7*/
 int32_t lon; /*<  Longitude (WGS84), in degrees * 1E7*/
 float alt; /*<  Altitude [m]*/
 uint8_t id; /*<  Object ID*/
 uint8_t type; /*<  Object type (project-specific enumeration)*/
 uint8_t confidence; /*<  Detection confidence [0-100]*/
 char name[32]; /*<  Short object label (UTF-8, null-terminated)*/
 char info1[32]; /*<  Extra info field 1*/
 char info2[32]; /*<  Extra info field 2*/
 char info3[32]; /*<  Extra info field 3*/
} mavlink_detected_object_t;

#define MAVLINK_MSG_ID_DETECTED_OBJECT_LEN 143
#define MAVLINK_MSG_ID_DETECTED_OBJECT_MIN_LEN 143
#define MAVLINK_MSG_ID_60010_LEN 143
#define MAVLINK_MSG_ID_60010_MIN_LEN 143

#define MAVLINK_MSG_ID_DETECTED_OBJECT_CRC 193
#define MAVLINK_MSG_ID_60010_CRC 193

#define MAVLINK_MSG_DETECTED_OBJECT_FIELD_NAME_LEN 32
#define MAVLINK_MSG_DETECTED_OBJECT_FIELD_INFO1_LEN 32
#define MAVLINK_MSG_DETECTED_OBJECT_FIELD_INFO2_LEN 32
#define MAVLINK_MSG_DETECTED_OBJECT_FIELD_INFO3_LEN 32

#if MAVLINK_COMMAND_24BIT
#define MAVLINK_MESSAGE_INFO_DETECTED_OBJECT { \
    60010, \
    "DETECTED_OBJECT", \
    10, \
    {  { "id", NULL, MAVLINK_TYPE_UINT8_T, 0, 12, offsetof(mavlink_detected_object_t, id) }, \
         { "lat", NULL, MAVLINK_TYPE_INT32_T, 0, 0, offsetof(mavlink_detected_object_t, lat) }, \
         { "lon", NULL, MAVLINK_TYPE_INT32_T, 0, 4, offsetof(mavlink_detected_object_t, lon) }, \
         { "alt", NULL, MAVLINK_TYPE_FLOAT, 0, 8, offsetof(mavlink_detected_object_t, alt) }, \
         { "type", NULL, MAVLINK_TYPE_UINT8_T, 0, 13, offsetof(mavlink_detected_object_t, type) }, \
         { "confidence", NULL, MAVLINK_TYPE_UINT8_T, 0, 14, offsetof(mavlink_detected_object_t, confidence) }, \
         { "name", NULL, MAVLINK_TYPE_CHAR, 32, 15, offsetof(mavlink_detected_object_t, name) }, \
         { "info1", NULL, MAVLINK_TYPE_CHAR, 32, 47, offsetof(mavlink_detected_object_t, info1) }, \
         { "info2", NULL, MAVLINK_TYPE_CHAR, 32, 79, offsetof(mavlink_detected_object_t, info2) }, \
         { "info3", NULL, MAVLINK_TYPE_CHAR, 32, 111, offsetof(mavlink_detected_object_t, info3) }, \
         } \
}
#else
#define MAVLINK_MESSAGE_INFO_DETECTED_OBJECT { \
    "DETECTED_OBJECT", \
    10, \
    {  { "id", NULL, MAVLINK_TYPE_UINT8_T, 0, 12, offsetof(mavlink_detected_object_t, id) }, \
         { "lat", NULL, MAVLINK_TYPE_INT32_T, 0, 0, offsetof(mavlink_detected_object_t, lat) }, \
         { "lon", NULL, MAVLINK_TYPE_INT32_T, 0, 4, offsetof(mavlink_detected_object_t, lon) }, \
         { "alt", NULL, MAVLINK_TYPE_FLOAT, 0, 8, offsetof(mavlink_detected_object_t, alt) }, \
         { "type", NULL, MAVLINK_TYPE_UINT8_T, 0, 13, offsetof(mavlink_detected_object_t, type) }, \
         { "confidence", NULL, MAVLINK_TYPE_UINT8_T, 0, 14, offsetof(mavlink_detected_object_t, confidence) }, \
         { "name", NULL, MAVLINK_TYPE_CHAR, 32, 15, offsetof(mavlink_detected_object_t, name) }, \
         { "info1", NULL, MAVLINK_TYPE_CHAR, 32, 47, offsetof(mavlink_detected_object_t, info1) }, \
         { "info2", NULL, MAVLINK_TYPE_CHAR, 32, 79, offsetof(mavlink_detected_object_t, info2) }, \
         { "info3", NULL, MAVLINK_TYPE_CHAR, 32, 111, offsetof(mavlink_detected_object_t, info3) }, \
         } \
}
#endif

/**
 * @brief Pack a detected_object message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 *
 * @param id  Object ID
 * @param lat  Latitude (WGS84), in degrees * 1E7
 * @param lon  Longitude (WGS84), in degrees * 1E7
 * @param alt  Altitude [m]
 * @param type  Object type (project-specific enumeration)
 * @param confidence  Detection confidence [0-100]
 * @param name  Short object label (UTF-8, null-terminated)
 * @param info1  Extra info field 1
 * @param info2  Extra info field 2
 * @param info3  Extra info field 3
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_detected_object_pack(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg,
                               uint8_t id, int32_t lat, int32_t lon, float alt, uint8_t type, uint8_t confidence, const char *name, const char *info1, const char *info2, const char *info3)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_DETECTED_OBJECT_LEN];
    _mav_put_int32_t(buf, 0, lat);
    _mav_put_int32_t(buf, 4, lon);
    _mav_put_float(buf, 8, alt);
    _mav_put_uint8_t(buf, 12, id);
    _mav_put_uint8_t(buf, 13, type);
    _mav_put_uint8_t(buf, 14, confidence);
    _mav_put_char_array(buf, 15, name, 32);
    _mav_put_char_array(buf, 47, info1, 32);
    _mav_put_char_array(buf, 79, info2, 32);
    _mav_put_char_array(buf, 111, info3, 32);
        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_DETECTED_OBJECT_LEN);
#else
    mavlink_detected_object_t packet;
    packet.lat = lat;
    packet.lon = lon;
    packet.alt = alt;
    packet.id = id;
    packet.type = type;
    packet.confidence = confidence;
    mav_array_memcpy(packet.name, name, sizeof(char)*32);
    mav_array_memcpy(packet.info1, info1, sizeof(char)*32);
    mav_array_memcpy(packet.info2, info2, sizeof(char)*32);
    mav_array_memcpy(packet.info3, info3, sizeof(char)*32);
        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_DETECTED_OBJECT_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_DETECTED_OBJECT;
    return mavlink_finalize_message(msg, system_id, component_id, MAVLINK_MSG_ID_DETECTED_OBJECT_MIN_LEN, MAVLINK_MSG_ID_DETECTED_OBJECT_LEN, MAVLINK_MSG_ID_DETECTED_OBJECT_CRC);
}

/**
 * @brief Pack a detected_object message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 *
 * @param id  Object ID
 * @param lat  Latitude (WGS84), in degrees * 1E7
 * @param lon  Longitude (WGS84), in degrees * 1E7
 * @param alt  Altitude [m]
 * @param type  Object type (project-specific enumeration)
 * @param confidence  Detection confidence [0-100]
 * @param name  Short object label (UTF-8, null-terminated)
 * @param info1  Extra info field 1
 * @param info2  Extra info field 2
 * @param info3  Extra info field 3
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_detected_object_pack_status(uint8_t system_id, uint8_t component_id, mavlink_status_t *_status, mavlink_message_t* msg,
                               uint8_t id, int32_t lat, int32_t lon, float alt, uint8_t type, uint8_t confidence, const char *name, const char *info1, const char *info2, const char *info3)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_DETECTED_OBJECT_LEN];
    _mav_put_int32_t(buf, 0, lat);
    _mav_put_int32_t(buf, 4, lon);
    _mav_put_float(buf, 8, alt);
    _mav_put_uint8_t(buf, 12, id);
    _mav_put_uint8_t(buf, 13, type);
    _mav_put_uint8_t(buf, 14, confidence);
    _mav_put_char_array(buf, 15, name, 32);
    _mav_put_char_array(buf, 47, info1, 32);
    _mav_put_char_array(buf, 79, info2, 32);
    _mav_put_char_array(buf, 111, info3, 32);
        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_DETECTED_OBJECT_LEN);
#else
    mavlink_detected_object_t packet;
    packet.lat = lat;
    packet.lon = lon;
    packet.alt = alt;
    packet.id = id;
    packet.type = type;
    packet.confidence = confidence;
    mav_array_memcpy(packet.name, name, sizeof(char)*32);
    mav_array_memcpy(packet.info1, info1, sizeof(char)*32);
    mav_array_memcpy(packet.info2, info2, sizeof(char)*32);
    mav_array_memcpy(packet.info3, info3, sizeof(char)*32);
        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_DETECTED_OBJECT_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_DETECTED_OBJECT;
#if MAVLINK_CRC_EXTRA
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_DETECTED_OBJECT_MIN_LEN, MAVLINK_MSG_ID_DETECTED_OBJECT_LEN, MAVLINK_MSG_ID_DETECTED_OBJECT_CRC);
#else
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_DETECTED_OBJECT_MIN_LEN, MAVLINK_MSG_ID_DETECTED_OBJECT_LEN);
#endif
}

/**
 * @brief Pack a detected_object message on a channel
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param id  Object ID
 * @param lat  Latitude (WGS84), in degrees * 1E7
 * @param lon  Longitude (WGS84), in degrees * 1E7
 * @param alt  Altitude [m]
 * @param type  Object type (project-specific enumeration)
 * @param confidence  Detection confidence [0-100]
 * @param name  Short object label (UTF-8, null-terminated)
 * @param info1  Extra info field 1
 * @param info2  Extra info field 2
 * @param info3  Extra info field 3
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_detected_object_pack_chan(uint8_t system_id, uint8_t component_id, uint8_t chan,
                               mavlink_message_t* msg,
                                   uint8_t id,int32_t lat,int32_t lon,float alt,uint8_t type,uint8_t confidence,const char *name,const char *info1,const char *info2,const char *info3)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_DETECTED_OBJECT_LEN];
    _mav_put_int32_t(buf, 0, lat);
    _mav_put_int32_t(buf, 4, lon);
    _mav_put_float(buf, 8, alt);
    _mav_put_uint8_t(buf, 12, id);
    _mav_put_uint8_t(buf, 13, type);
    _mav_put_uint8_t(buf, 14, confidence);
    _mav_put_char_array(buf, 15, name, 32);
    _mav_put_char_array(buf, 47, info1, 32);
    _mav_put_char_array(buf, 79, info2, 32);
    _mav_put_char_array(buf, 111, info3, 32);
        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_DETECTED_OBJECT_LEN);
#else
    mavlink_detected_object_t packet;
    packet.lat = lat;
    packet.lon = lon;
    packet.alt = alt;
    packet.id = id;
    packet.type = type;
    packet.confidence = confidence;
    mav_array_memcpy(packet.name, name, sizeof(char)*32);
    mav_array_memcpy(packet.info1, info1, sizeof(char)*32);
    mav_array_memcpy(packet.info2, info2, sizeof(char)*32);
    mav_array_memcpy(packet.info3, info3, sizeof(char)*32);
        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_DETECTED_OBJECT_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_DETECTED_OBJECT;
    return mavlink_finalize_message_chan(msg, system_id, component_id, chan, MAVLINK_MSG_ID_DETECTED_OBJECT_MIN_LEN, MAVLINK_MSG_ID_DETECTED_OBJECT_LEN, MAVLINK_MSG_ID_DETECTED_OBJECT_CRC);
}

/**
 * @brief Encode a detected_object struct
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 * @param detected_object C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_detected_object_encode(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg, const mavlink_detected_object_t* detected_object)
{
    return mavlink_msg_detected_object_pack(system_id, component_id, msg, detected_object->id, detected_object->lat, detected_object->lon, detected_object->alt, detected_object->type, detected_object->confidence, detected_object->name, detected_object->info1, detected_object->info2, detected_object->info3);
}

/**
 * @brief Encode a detected_object struct on a channel
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param detected_object C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_detected_object_encode_chan(uint8_t system_id, uint8_t component_id, uint8_t chan, mavlink_message_t* msg, const mavlink_detected_object_t* detected_object)
{
    return mavlink_msg_detected_object_pack_chan(system_id, component_id, chan, msg, detected_object->id, detected_object->lat, detected_object->lon, detected_object->alt, detected_object->type, detected_object->confidence, detected_object->name, detected_object->info1, detected_object->info2, detected_object->info3);
}

/**
 * @brief Encode a detected_object struct with provided status structure
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 * @param detected_object C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_detected_object_encode_status(uint8_t system_id, uint8_t component_id, mavlink_status_t* _status, mavlink_message_t* msg, const mavlink_detected_object_t* detected_object)
{
    return mavlink_msg_detected_object_pack_status(system_id, component_id, _status, msg,  detected_object->id, detected_object->lat, detected_object->lon, detected_object->alt, detected_object->type, detected_object->confidence, detected_object->name, detected_object->info1, detected_object->info2, detected_object->info3);
}

/**
 * @brief Send a detected_object message
 * @param chan MAVLink channel to send the message
 *
 * @param id  Object ID
 * @param lat  Latitude (WGS84), in degrees * 1E7
 * @param lon  Longitude (WGS84), in degrees * 1E7
 * @param alt  Altitude [m]
 * @param type  Object type (project-specific enumeration)
 * @param confidence  Detection confidence [0-100]
 * @param name  Short object label (UTF-8, null-terminated)
 * @param info1  Extra info field 1
 * @param info2  Extra info field 2
 * @param info3  Extra info field 3
 */
#ifdef MAVLINK_USE_CONVENIENCE_FUNCTIONS

static inline void mavlink_msg_detected_object_send(mavlink_channel_t chan, uint8_t id, int32_t lat, int32_t lon, float alt, uint8_t type, uint8_t confidence, const char *name, const char *info1, const char *info2, const char *info3)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_DETECTED_OBJECT_LEN];
    _mav_put_int32_t(buf, 0, lat);
    _mav_put_int32_t(buf, 4, lon);
    _mav_put_float(buf, 8, alt);
    _mav_put_uint8_t(buf, 12, id);
    _mav_put_uint8_t(buf, 13, type);
    _mav_put_uint8_t(buf, 14, confidence);
    _mav_put_char_array(buf, 15, name, 32);
    _mav_put_char_array(buf, 47, info1, 32);
    _mav_put_char_array(buf, 79, info2, 32);
    _mav_put_char_array(buf, 111, info3, 32);
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_DETECTED_OBJECT, buf, MAVLINK_MSG_ID_DETECTED_OBJECT_MIN_LEN, MAVLINK_MSG_ID_DETECTED_OBJECT_LEN, MAVLINK_MSG_ID_DETECTED_OBJECT_CRC);
#else
    mavlink_detected_object_t packet;
    packet.lat = lat;
    packet.lon = lon;
    packet.alt = alt;
    packet.id = id;
    packet.type = type;
    packet.confidence = confidence;
    mav_array_memcpy(packet.name, name, sizeof(char)*32);
    mav_array_memcpy(packet.info1, info1, sizeof(char)*32);
    mav_array_memcpy(packet.info2, info2, sizeof(char)*32);
    mav_array_memcpy(packet.info3, info3, sizeof(char)*32);
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_DETECTED_OBJECT, (const char *)&packet, MAVLINK_MSG_ID_DETECTED_OBJECT_MIN_LEN, MAVLINK_MSG_ID_DETECTED_OBJECT_LEN, MAVLINK_MSG_ID_DETECTED_OBJECT_CRC);
#endif
}

/**
 * @brief Send a detected_object message
 * @param chan MAVLink channel to send the message
 * @param struct The MAVLink struct to serialize
 */
static inline void mavlink_msg_detected_object_send_struct(mavlink_channel_t chan, const mavlink_detected_object_t* detected_object)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mavlink_msg_detected_object_send(chan, detected_object->id, detected_object->lat, detected_object->lon, detected_object->alt, detected_object->type, detected_object->confidence, detected_object->name, detected_object->info1, detected_object->info2, detected_object->info3);
#else
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_DETECTED_OBJECT, (const char *)detected_object, MAVLINK_MSG_ID_DETECTED_OBJECT_MIN_LEN, MAVLINK_MSG_ID_DETECTED_OBJECT_LEN, MAVLINK_MSG_ID_DETECTED_OBJECT_CRC);
#endif
}

#if MAVLINK_MSG_ID_DETECTED_OBJECT_LEN <= MAVLINK_MAX_PAYLOAD_LEN
/*
  This variant of _send() can be used to save stack space by re-using
  memory from the receive buffer.  The caller provides a
  mavlink_message_t which is the size of a full mavlink message. This
  is usually the receive buffer for the channel, and allows a reply to an
  incoming message with minimum stack space usage.
 */
static inline void mavlink_msg_detected_object_send_buf(mavlink_message_t *msgbuf, mavlink_channel_t chan,  uint8_t id, int32_t lat, int32_t lon, float alt, uint8_t type, uint8_t confidence, const char *name, const char *info1, const char *info2, const char *info3)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char *buf = (char *)msgbuf;
    _mav_put_int32_t(buf, 0, lat);
    _mav_put_int32_t(buf, 4, lon);
    _mav_put_float(buf, 8, alt);
    _mav_put_uint8_t(buf, 12, id);
    _mav_put_uint8_t(buf, 13, type);
    _mav_put_uint8_t(buf, 14, confidence);
    _mav_put_char_array(buf, 15, name, 32);
    _mav_put_char_array(buf, 47, info1, 32);
    _mav_put_char_array(buf, 79, info2, 32);
    _mav_put_char_array(buf, 111, info3, 32);
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_DETECTED_OBJECT, buf, MAVLINK_MSG_ID_DETECTED_OBJECT_MIN_LEN, MAVLINK_MSG_ID_DETECTED_OBJECT_LEN, MAVLINK_MSG_ID_DETECTED_OBJECT_CRC);
#else
    mavlink_detected_object_t *packet = (mavlink_detected_object_t *)msgbuf;
    packet->lat = lat;
    packet->lon = lon;
    packet->alt = alt;
    packet->id = id;
    packet->type = type;
    packet->confidence = confidence;
    mav_array_memcpy(packet->name, name, sizeof(char)*32);
    mav_array_memcpy(packet->info1, info1, sizeof(char)*32);
    mav_array_memcpy(packet->info2, info2, sizeof(char)*32);
    mav_array_memcpy(packet->info3, info3, sizeof(char)*32);
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_DETECTED_OBJECT, (const char *)packet, MAVLINK_MSG_ID_DETECTED_OBJECT_MIN_LEN, MAVLINK_MSG_ID_DETECTED_OBJECT_LEN, MAVLINK_MSG_ID_DETECTED_OBJECT_CRC);
#endif
}
#endif

#endif

// MESSAGE DETECTED_OBJECT UNPACKING


/**
 * @brief Get field id from detected_object message
 *
 * @return  Object ID
 */
static inline uint8_t mavlink_msg_detected_object_get_id(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  12);
}

/**
 * @brief Get field lat from detected_object message
 *
 * @return  Latitude (WGS84), in degrees * 1E7
 */
static inline int32_t mavlink_msg_detected_object_get_lat(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  0);
}

/**
 * @brief Get field lon from detected_object message
 *
 * @return  Longitude (WGS84), in degrees * 1E7
 */
static inline int32_t mavlink_msg_detected_object_get_lon(const mavlink_message_t* msg)
{
    return _MAV_RETURN_int32_t(msg,  4);
}

/**
 * @brief Get field alt from detected_object message
 *
 * @return  Altitude [m]
 */
static inline float mavlink_msg_detected_object_get_alt(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  8);
}

/**
 * @brief Get field type from detected_object message
 *
 * @return  Object type (project-specific enumeration)
 */
static inline uint8_t mavlink_msg_detected_object_get_type(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  13);
}

/**
 * @brief Get field confidence from detected_object message
 *
 * @return  Detection confidence [0-100]
 */
static inline uint8_t mavlink_msg_detected_object_get_confidence(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  14);
}

/**
 * @brief Get field name from detected_object message
 *
 * @return  Short object label (UTF-8, null-terminated)
 */
static inline uint16_t mavlink_msg_detected_object_get_name(const mavlink_message_t* msg, char *name)
{
    return _MAV_RETURN_char_array(msg, name, 32,  15);
}

/**
 * @brief Get field info1 from detected_object message
 *
 * @return  Extra info field 1
 */
static inline uint16_t mavlink_msg_detected_object_get_info1(const mavlink_message_t* msg, char *info1)
{
    return _MAV_RETURN_char_array(msg, info1, 32,  47);
}

/**
 * @brief Get field info2 from detected_object message
 *
 * @return  Extra info field 2
 */
static inline uint16_t mavlink_msg_detected_object_get_info2(const mavlink_message_t* msg, char *info2)
{
    return _MAV_RETURN_char_array(msg, info2, 32,  79);
}

/**
 * @brief Get field info3 from detected_object message
 *
 * @return  Extra info field 3
 */
static inline uint16_t mavlink_msg_detected_object_get_info3(const mavlink_message_t* msg, char *info3)
{
    return _MAV_RETURN_char_array(msg, info3, 32,  111);
}

/**
 * @brief Decode a detected_object message into a struct
 *
 * @param msg The message to decode
 * @param detected_object C-struct to decode the message contents into
 */
static inline void mavlink_msg_detected_object_decode(const mavlink_message_t* msg, mavlink_detected_object_t* detected_object)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    detected_object->lat = mavlink_msg_detected_object_get_lat(msg);
    detected_object->lon = mavlink_msg_detected_object_get_lon(msg);
    detected_object->alt = mavlink_msg_detected_object_get_alt(msg);
    detected_object->id = mavlink_msg_detected_object_get_id(msg);
    detected_object->type = mavlink_msg_detected_object_get_type(msg);
    detected_object->confidence = mavlink_msg_detected_object_get_confidence(msg);
    mavlink_msg_detected_object_get_name(msg, detected_object->name);
    mavlink_msg_detected_object_get_info1(msg, detected_object->info1);
    mavlink_msg_detected_object_get_info2(msg, detected_object->info2);
    mavlink_msg_detected_object_get_info3(msg, detected_object->info3);
#else
        uint8_t len = msg->len < MAVLINK_MSG_ID_DETECTED_OBJECT_LEN? msg->len : MAVLINK_MSG_ID_DETECTED_OBJECT_LEN;
        memset(detected_object, 0, MAVLINK_MSG_ID_DETECTED_OBJECT_LEN);
    memcpy(detected_object, _MAV_PAYLOAD(msg), len);
#endif
}
