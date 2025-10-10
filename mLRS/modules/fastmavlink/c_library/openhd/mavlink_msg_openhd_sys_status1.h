//------------------------------
// The fastMavlink library
// (c) OlliW, OlliW42, www.olliw.eu
//------------------------------

#pragma once
#ifndef FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_H
#define FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_H


//----------------------------------------
//-- Message OPENHD_SYS_STATUS1
//----------------------------------------

// fields are ordered, as they appear on the wire
FASTMAVLINK_PACK(
typedef struct _fmav_openhd_sys_status1_t {
    int32_t dummy1;
    int32_t dummy2;
    uint16_t wifi_hotspot_frequency;
    uint8_t platform_type;
    uint8_t external_devices_count;
    uint8_t wifi_hotspot_state;
    uint8_t ethernet_hotspot_state;
    uint8_t dummy0;
}) fmav_openhd_sys_status1_t;


#define FASTMAVLINK_MSG_ID_OPENHD_SYS_STATUS1  1226

#define FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_PAYLOAD_LEN_MAX  15
#define FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_CRCEXTRA  87

#define FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_FLAGS  0
#define FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_TARGET_SYSTEM_OFS  0
#define FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_TARGET_COMPONENT_OFS  0

#define FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_FRAME_LEN_MAX  40



#define FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_FIELD_DUMMY1_OFS  0
#define FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_FIELD_DUMMY2_OFS  4
#define FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_FIELD_WIFI_HOTSPOT_FREQUENCY_OFS  8
#define FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_FIELD_PLATFORM_TYPE_OFS  10
#define FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_FIELD_EXTERNAL_DEVICES_COUNT_OFS  11
#define FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_FIELD_WIFI_HOTSPOT_STATE_OFS  12
#define FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_FIELD_ETHERNET_HOTSPOT_STATE_OFS  13
#define FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_FIELD_DUMMY0_OFS  14


//----------------------------------------
//-- Message OPENHD_SYS_STATUS1 pack,encode routines, for sending
//----------------------------------------

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_sys_status1_pack(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    uint8_t platform_type, uint8_t external_devices_count, uint8_t wifi_hotspot_state, uint16_t wifi_hotspot_frequency, uint8_t ethernet_hotspot_state, uint8_t dummy0, int32_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_sys_status1_t* _payload = (fmav_openhd_sys_status1_t*)_msg->payload;

    _payload->dummy1 = dummy1;
    _payload->dummy2 = dummy2;
    _payload->wifi_hotspot_frequency = wifi_hotspot_frequency;
    _payload->platform_type = platform_type;
    _payload->external_devices_count = external_devices_count;
    _payload->wifi_hotspot_state = wifi_hotspot_state;
    _payload->ethernet_hotspot_state = ethernet_hotspot_state;
    _payload->dummy0 = dummy0;


    _msg->sysid = sysid;
    _msg->compid = compid;
    _msg->msgid = FASTMAVLINK_MSG_ID_OPENHD_SYS_STATUS1;
    _msg->target_sysid = 0;
    _msg->target_compid = 0;
    _msg->crc_extra = FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_CRCEXTRA;
    _msg->payload_max_len = FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_PAYLOAD_LEN_MAX;

    return fmav_finalize_msg(_msg, _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_sys_status1_encode(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_sys_status1_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_sys_status1_pack(
        _msg, sysid, compid,
        _payload->platform_type, _payload->external_devices_count, _payload->wifi_hotspot_state, _payload->wifi_hotspot_frequency, _payload->ethernet_hotspot_state, _payload->dummy0, _payload->dummy1, _payload->dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_sys_status1_pack_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    uint8_t platform_type, uint8_t external_devices_count, uint8_t wifi_hotspot_state, uint16_t wifi_hotspot_frequency, uint8_t ethernet_hotspot_state, uint8_t dummy0, int32_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_sys_status1_t* _payload = (fmav_openhd_sys_status1_t*)(&_buf[FASTMAVLINK_HEADER_V2_LEN]);

    _payload->dummy1 = dummy1;
    _payload->dummy2 = dummy2;
    _payload->wifi_hotspot_frequency = wifi_hotspot_frequency;
    _payload->platform_type = platform_type;
    _payload->external_devices_count = external_devices_count;
    _payload->wifi_hotspot_state = wifi_hotspot_state;
    _payload->ethernet_hotspot_state = ethernet_hotspot_state;
    _payload->dummy0 = dummy0;


    _buf[5] = sysid;
    _buf[6] = compid;
    _buf[7] = (uint8_t)FASTMAVLINK_MSG_ID_OPENHD_SYS_STATUS1;
    _buf[8] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_SYS_STATUS1 >> 8);
    _buf[9] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_SYS_STATUS1 >> 16);

    return fmav_finalize_frame_buf(
        _buf,
        FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_sys_status1_encode_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_sys_status1_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_sys_status1_pack_to_frame_buf(
        _buf, sysid, compid,
        _payload->platform_type, _payload->external_devices_count, _payload->wifi_hotspot_state, _payload->wifi_hotspot_frequency, _payload->ethernet_hotspot_state, _payload->dummy0, _payload->dummy1, _payload->dummy2,
        _status);
}


#ifdef FASTMAVLINK_SERIAL_WRITE_CHAR

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_sys_status1_pack_to_serial(
    uint8_t sysid,
    uint8_t compid,
    uint8_t platform_type, uint8_t external_devices_count, uint8_t wifi_hotspot_state, uint16_t wifi_hotspot_frequency, uint8_t ethernet_hotspot_state, uint8_t dummy0, int32_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_sys_status1_t _payload;

    _payload.dummy1 = dummy1;
    _payload.dummy2 = dummy2;
    _payload.wifi_hotspot_frequency = wifi_hotspot_frequency;
    _payload.platform_type = platform_type;
    _payload.external_devices_count = external_devices_count;
    _payload.wifi_hotspot_state = wifi_hotspot_state;
    _payload.ethernet_hotspot_state = ethernet_hotspot_state;
    _payload.dummy0 = dummy0;


    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)&_payload,
        FASTMAVLINK_MSG_ID_OPENHD_SYS_STATUS1,
        FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_sys_status1_encode_to_serial(
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_sys_status1_t* _payload,
    fmav_status_t* _status)
{
    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)_payload,
        FASTMAVLINK_MSG_ID_OPENHD_SYS_STATUS1,
        FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_CRCEXTRA,
        _status);
}
#endif


//----------------------------------------
//-- Message OPENHD_SYS_STATUS1 decode routines, for receiving
//----------------------------------------
// For these functions to work correctly, the msg payload must be zero-filled.
// Call the helper fmav_msg_zerofill() if needed, or set FASTMAVLINK_ALWAYS_ZEROFILL to 1
// Note that the parse functions do zero-fill the msg payload, but that message generator functions
// do not. This means that for the msg obtained from parsing the below functions can safely be used,
// but that this is not so for the msg obtained from pack/encode functions.

FASTMAVLINK_FUNCTION_DECORATOR void fmav_msg_openhd_sys_status1_decode(fmav_openhd_sys_status1_t* payload, const fmav_message_t* msg)
{
#if FASTMAVLINK_ALWAYS_ZEROFILL
    if (msg->len < FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_PAYLOAD_LEN_MAX) {
        memcpy(payload, msg->payload, msg->len);
        // ensure that returned payload is zero-filled
        memset(&(((uint8_t*)payload)[msg->len]), 0, FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_PAYLOAD_LEN_MAX - msg->len);
    } else {
        // note: msg->len can be larger than PAYLOAD_LEN_MAX if the message has unknown extensions
        memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_PAYLOAD_LEN_MAX);
    }
#else
    // this requires that msg payload had been zero-filled before
    memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_PAYLOAD_LEN_MAX);
#endif
}


FASTMAVLINK_FUNCTION_DECORATOR int32_t fmav_msg_openhd_sys_status1_get_field_dummy1(const fmav_message_t* msg)
{
    int32_t r;
    memcpy(&r, &(msg->payload[0]), sizeof(int32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int32_t fmav_msg_openhd_sys_status1_get_field_dummy2(const fmav_message_t* msg)
{
    int32_t r;
    memcpy(&r, &(msg->payload[4]), sizeof(int32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_sys_status1_get_field_wifi_hotspot_frequency(const fmav_message_t* msg)
{
    uint16_t r;
    memcpy(&r, &(msg->payload[8]), sizeof(uint16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_sys_status1_get_field_platform_type(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[10]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_sys_status1_get_field_external_devices_count(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[11]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_sys_status1_get_field_wifi_hotspot_state(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[12]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_sys_status1_get_field_ethernet_hotspot_state(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[13]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_sys_status1_get_field_dummy0(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[14]), sizeof(uint8_t));
    return r;
}





//----------------------------------------
//-- Pymavlink wrappers
//----------------------------------------
#ifdef FASTMAVLINK_PYMAVLINK_ENABLED

#define MAVLINK_MSG_ID_OPENHD_SYS_STATUS1  1226

#define mavlink_openhd_sys_status1_t  fmav_openhd_sys_status1_t

#define MAVLINK_MSG_ID_OPENHD_SYS_STATUS1_LEN  15
#define MAVLINK_MSG_ID_OPENHD_SYS_STATUS1_MIN_LEN  15
#define MAVLINK_MSG_ID_1226_LEN  15
#define MAVLINK_MSG_ID_1226_MIN_LEN  15

#define MAVLINK_MSG_ID_OPENHD_SYS_STATUS1_CRC  87
#define MAVLINK_MSG_ID_1226_CRC  87




#if MAVLINK_COMM_NUM_BUFFERS > 0

FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_sys_status1_pack(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    uint8_t platform_type, uint8_t external_devices_count, uint8_t wifi_hotspot_state, uint16_t wifi_hotspot_frequency, uint8_t ethernet_hotspot_state, uint8_t dummy0, int32_t dummy1, int32_t dummy2)
{
    fmav_status_t* _status = mavlink_get_channel_status(MAVLINK_COMM_0);
    return fmav_msg_openhd_sys_status1_pack(
        _msg, sysid, compid,
        platform_type, external_devices_count, wifi_hotspot_state, wifi_hotspot_frequency, ethernet_hotspot_state, dummy0, dummy1, dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_sys_status1_encode(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    const mavlink_openhd_sys_status1_t* _payload)
{
    return mavlink_msg_openhd_sys_status1_pack(
        sysid,
        compid,
        _msg,
        _payload->platform_type, _payload->external_devices_count, _payload->wifi_hotspot_state, _payload->wifi_hotspot_frequency, _payload->ethernet_hotspot_state, _payload->dummy0, _payload->dummy1, _payload->dummy2);
}

#endif


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_sys_status1_pack_txbuf(
    char* _buf,
    fmav_status_t* _status,
    uint8_t sysid,
    uint8_t compid,
    uint8_t platform_type, uint8_t external_devices_count, uint8_t wifi_hotspot_state, uint16_t wifi_hotspot_frequency, uint8_t ethernet_hotspot_state, uint8_t dummy0, int32_t dummy1, int32_t dummy2)
{
    return fmav_msg_openhd_sys_status1_pack_to_frame_buf(
        (uint8_t*)_buf,
        sysid,
        compid,
        platform_type, external_devices_count, wifi_hotspot_state, wifi_hotspot_frequency, ethernet_hotspot_state, dummy0, dummy1, dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR void mavlink_msg_openhd_sys_status1_decode(const mavlink_message_t* msg, mavlink_openhd_sys_status1_t* payload)
{
    fmav_msg_openhd_sys_status1_decode(payload, msg);
}

#endif // FASTMAVLINK_PYMAVLINK_ENABLED


#endif // FASTMAVLINK_MSG_OPENHD_SYS_STATUS1_H
