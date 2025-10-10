//------------------------------
// The fastMavlink library
// (c) OlliW, OlliW42, www.olliw.eu
//------------------------------

#pragma once
#ifndef FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_H
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_H


//----------------------------------------
//-- Message OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS
//----------------------------------------

// fields are ordered, as they appear on the wire
FASTMAVLINK_PACK(
typedef struct _fmav_openhd_wifbroadcast_analyze_channels_progress_t {
    int32_t dummy1;
    int32_t dummy2;
    uint16_t channels_mhz[30];
    uint16_t foreign_packets[30];
    uint16_t dummy[30];
    uint16_t dummy0;
    int8_t progress_perc;
}) fmav_openhd_wifbroadcast_analyze_channels_progress_t;


#define FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS  1224

#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_PAYLOAD_LEN_MAX  191
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_CRCEXTRA  163

#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_FLAGS  0
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_TARGET_SYSTEM_OFS  0
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_TARGET_COMPONENT_OFS  0

#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_FRAME_LEN_MAX  216

#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_FIELD_CHANNELS_MHZ_NUM  30 // number of elements in array
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_FIELD_CHANNELS_MHZ_LEN  60 // length of array = number of bytes
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_FIELD_FOREIGN_PACKETS_NUM  30 // number of elements in array
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_FIELD_FOREIGN_PACKETS_LEN  60 // length of array = number of bytes
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_FIELD_DUMMY_NUM  30 // number of elements in array
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_FIELD_DUMMY_LEN  60 // length of array = number of bytes

#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_FIELD_DUMMY1_OFS  0
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_FIELD_DUMMY2_OFS  4
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_FIELD_CHANNELS_MHZ_OFS  8
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_FIELD_FOREIGN_PACKETS_OFS  68
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_FIELD_DUMMY_OFS  128
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_FIELD_DUMMY0_OFS  188
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_FIELD_PROGRESS_PERC_OFS  190


//----------------------------------------
//-- Message OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS pack,encode routines, for sending
//----------------------------------------

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_analyze_channels_progress_pack(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    const uint16_t* channels_mhz, const uint16_t* foreign_packets, const uint16_t* dummy, int8_t progress_perc, uint16_t dummy0, int32_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_wifbroadcast_analyze_channels_progress_t* _payload = (fmav_openhd_wifbroadcast_analyze_channels_progress_t*)_msg->payload;

    _payload->dummy1 = dummy1;
    _payload->dummy2 = dummy2;
    _payload->dummy0 = dummy0;
    _payload->progress_perc = progress_perc;
    memcpy(&(_payload->channels_mhz), channels_mhz, sizeof(uint16_t)*30);
    memcpy(&(_payload->foreign_packets), foreign_packets, sizeof(uint16_t)*30);
    memcpy(&(_payload->dummy), dummy, sizeof(uint16_t)*30);

    _msg->sysid = sysid;
    _msg->compid = compid;
    _msg->msgid = FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS;
    _msg->target_sysid = 0;
    _msg->target_compid = 0;
    _msg->crc_extra = FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_CRCEXTRA;
    _msg->payload_max_len = FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_PAYLOAD_LEN_MAX;

    return fmav_finalize_msg(_msg, _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_analyze_channels_progress_encode(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_wifbroadcast_analyze_channels_progress_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_wifbroadcast_analyze_channels_progress_pack(
        _msg, sysid, compid,
        _payload->channels_mhz, _payload->foreign_packets, _payload->dummy, _payload->progress_perc, _payload->dummy0, _payload->dummy1, _payload->dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_analyze_channels_progress_pack_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    const uint16_t* channels_mhz, const uint16_t* foreign_packets, const uint16_t* dummy, int8_t progress_perc, uint16_t dummy0, int32_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_wifbroadcast_analyze_channels_progress_t* _payload = (fmav_openhd_wifbroadcast_analyze_channels_progress_t*)(&_buf[FASTMAVLINK_HEADER_V2_LEN]);

    _payload->dummy1 = dummy1;
    _payload->dummy2 = dummy2;
    _payload->dummy0 = dummy0;
    _payload->progress_perc = progress_perc;
    memcpy(&(_payload->channels_mhz), channels_mhz, sizeof(uint16_t)*30);
    memcpy(&(_payload->foreign_packets), foreign_packets, sizeof(uint16_t)*30);
    memcpy(&(_payload->dummy), dummy, sizeof(uint16_t)*30);

    _buf[5] = sysid;
    _buf[6] = compid;
    _buf[7] = (uint8_t)FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS;
    _buf[8] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS >> 8);
    _buf[9] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS >> 16);

    return fmav_finalize_frame_buf(
        _buf,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_analyze_channels_progress_encode_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_wifbroadcast_analyze_channels_progress_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_wifbroadcast_analyze_channels_progress_pack_to_frame_buf(
        _buf, sysid, compid,
        _payload->channels_mhz, _payload->foreign_packets, _payload->dummy, _payload->progress_perc, _payload->dummy0, _payload->dummy1, _payload->dummy2,
        _status);
}


#ifdef FASTMAVLINK_SERIAL_WRITE_CHAR

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_analyze_channels_progress_pack_to_serial(
    uint8_t sysid,
    uint8_t compid,
    const uint16_t* channels_mhz, const uint16_t* foreign_packets, const uint16_t* dummy, int8_t progress_perc, uint16_t dummy0, int32_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_wifbroadcast_analyze_channels_progress_t _payload;

    _payload.dummy1 = dummy1;
    _payload.dummy2 = dummy2;
    _payload.dummy0 = dummy0;
    _payload.progress_perc = progress_perc;
    memcpy(&(_payload.channels_mhz), channels_mhz, sizeof(uint16_t)*30);
    memcpy(&(_payload.foreign_packets), foreign_packets, sizeof(uint16_t)*30);
    memcpy(&(_payload.dummy), dummy, sizeof(uint16_t)*30);

    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)&_payload,
        FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_analyze_channels_progress_encode_to_serial(
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_wifbroadcast_analyze_channels_progress_t* _payload,
    fmav_status_t* _status)
{
    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)_payload,
        FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_CRCEXTRA,
        _status);
}
#endif


//----------------------------------------
//-- Message OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS decode routines, for receiving
//----------------------------------------
// For these functions to work correctly, the msg payload must be zero-filled.
// Call the helper fmav_msg_zerofill() if needed, or set FASTMAVLINK_ALWAYS_ZEROFILL to 1
// Note that the parse functions do zero-fill the msg payload, but that message generator functions
// do not. This means that for the msg obtained from parsing the below functions can safely be used,
// but that this is not so for the msg obtained from pack/encode functions.

FASTMAVLINK_FUNCTION_DECORATOR void fmav_msg_openhd_wifbroadcast_analyze_channels_progress_decode(fmav_openhd_wifbroadcast_analyze_channels_progress_t* payload, const fmav_message_t* msg)
{
#if FASTMAVLINK_ALWAYS_ZEROFILL
    if (msg->len < FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_PAYLOAD_LEN_MAX) {
        memcpy(payload, msg->payload, msg->len);
        // ensure that returned payload is zero-filled
        memset(&(((uint8_t*)payload)[msg->len]), 0, FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_PAYLOAD_LEN_MAX - msg->len);
    } else {
        // note: msg->len can be larger than PAYLOAD_LEN_MAX if the message has unknown extensions
        memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_PAYLOAD_LEN_MAX);
    }
#else
    // this requires that msg payload had been zero-filled before
    memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_PAYLOAD_LEN_MAX);
#endif
}


FASTMAVLINK_FUNCTION_DECORATOR int32_t fmav_msg_openhd_wifbroadcast_analyze_channels_progress_get_field_dummy1(const fmav_message_t* msg)
{
    int32_t r;
    memcpy(&r, &(msg->payload[0]), sizeof(int32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int32_t fmav_msg_openhd_wifbroadcast_analyze_channels_progress_get_field_dummy2(const fmav_message_t* msg)
{
    int32_t r;
    memcpy(&r, &(msg->payload[4]), sizeof(int32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_analyze_channels_progress_get_field_dummy0(const fmav_message_t* msg)
{
    uint16_t r;
    memcpy(&r, &(msg->payload[188]), sizeof(uint16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int8_t fmav_msg_openhd_wifbroadcast_analyze_channels_progress_get_field_progress_perc(const fmav_message_t* msg)
{
    int8_t r;
    memcpy(&r, &(msg->payload[190]), sizeof(int8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t* fmav_msg_openhd_wifbroadcast_analyze_channels_progress_get_field_channels_mhz_ptr(const fmav_message_t* msg)
{
    return (uint16_t*)&(msg->payload[8]);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_analyze_channels_progress_get_field_channels_mhz(uint16_t index, const fmav_message_t* msg)
{
    if (index >= FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_FIELD_CHANNELS_MHZ_NUM) return 0;
    return ((uint16_t*)&(msg->payload[8]))[index];
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t* fmav_msg_openhd_wifbroadcast_analyze_channels_progress_get_field_foreign_packets_ptr(const fmav_message_t* msg)
{
    return (uint16_t*)&(msg->payload[68]);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_analyze_channels_progress_get_field_foreign_packets(uint16_t index, const fmav_message_t* msg)
{
    if (index >= FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_FIELD_FOREIGN_PACKETS_NUM) return 0;
    return ((uint16_t*)&(msg->payload[68]))[index];
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t* fmav_msg_openhd_wifbroadcast_analyze_channels_progress_get_field_dummy_ptr(const fmav_message_t* msg)
{
    return (uint16_t*)&(msg->payload[128]);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_analyze_channels_progress_get_field_dummy(uint16_t index, const fmav_message_t* msg)
{
    if (index >= FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_FIELD_DUMMY_NUM) return 0;
    return ((uint16_t*)&(msg->payload[128]))[index];
}


//----------------------------------------
//-- Pymavlink wrappers
//----------------------------------------
#ifdef FASTMAVLINK_PYMAVLINK_ENABLED

#define MAVLINK_MSG_ID_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS  1224

#define mavlink_openhd_wifbroadcast_analyze_channels_progress_t  fmav_openhd_wifbroadcast_analyze_channels_progress_t

#define MAVLINK_MSG_ID_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_LEN  191
#define MAVLINK_MSG_ID_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_MIN_LEN  191
#define MAVLINK_MSG_ID_1224_LEN  191
#define MAVLINK_MSG_ID_1224_MIN_LEN  191

#define MAVLINK_MSG_ID_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_CRC  163
#define MAVLINK_MSG_ID_1224_CRC  163

#define MAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_FIELD_CHANNELS_MHZ_LEN 30
#define MAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_FIELD_FOREIGN_PACKETS_LEN 30
#define MAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_FIELD_DUMMY_LEN 30


#if MAVLINK_COMM_NUM_BUFFERS > 0

FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_wifbroadcast_analyze_channels_progress_pack(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    const uint16_t* channels_mhz, const uint16_t* foreign_packets, const uint16_t* dummy, int8_t progress_perc, uint16_t dummy0, int32_t dummy1, int32_t dummy2)
{
    fmav_status_t* _status = mavlink_get_channel_status(MAVLINK_COMM_0);
    return fmav_msg_openhd_wifbroadcast_analyze_channels_progress_pack(
        _msg, sysid, compid,
        channels_mhz, foreign_packets, dummy, progress_perc, dummy0, dummy1, dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_wifbroadcast_analyze_channels_progress_encode(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    const mavlink_openhd_wifbroadcast_analyze_channels_progress_t* _payload)
{
    return mavlink_msg_openhd_wifbroadcast_analyze_channels_progress_pack(
        sysid,
        compid,
        _msg,
        _payload->channels_mhz, _payload->foreign_packets, _payload->dummy, _payload->progress_perc, _payload->dummy0, _payload->dummy1, _payload->dummy2);
}

#endif


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_wifbroadcast_analyze_channels_progress_pack_txbuf(
    char* _buf,
    fmav_status_t* _status,
    uint8_t sysid,
    uint8_t compid,
    const uint16_t* channels_mhz, const uint16_t* foreign_packets, const uint16_t* dummy, int8_t progress_perc, uint16_t dummy0, int32_t dummy1, int32_t dummy2)
{
    return fmav_msg_openhd_wifbroadcast_analyze_channels_progress_pack_to_frame_buf(
        (uint8_t*)_buf,
        sysid,
        compid,
        channels_mhz, foreign_packets, dummy, progress_perc, dummy0, dummy1, dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR void mavlink_msg_openhd_wifbroadcast_analyze_channels_progress_decode(const mavlink_message_t* msg, mavlink_openhd_wifbroadcast_analyze_channels_progress_t* payload)
{
    fmav_msg_openhd_wifbroadcast_analyze_channels_progress_decode(payload, msg);
}

#endif // FASTMAVLINK_PYMAVLINK_ENABLED


#endif // FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_ANALYZE_CHANNELS_PROGRESS_H
