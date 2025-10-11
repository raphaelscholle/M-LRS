//------------------------------
// The fastMavlink library
// (c) OlliW, OlliW42, www.olliw.eu
//------------------------------

#pragma once
#ifndef FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_H
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_H


//----------------------------------------
//-- Message OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS
//----------------------------------------

// fields are ordered, as they appear on the wire
FASTMAVLINK_PACK(
typedef struct _fmav_openhd_wifbroadcast_scan_channels_progress_t {
    uint16_t channel_mhz;
    uint8_t progress;
    uint8_t channel_width_mhz;
    uint8_t success;
}) fmav_openhd_wifbroadcast_scan_channels_progress_t;


#define FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS  1223

#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_PAYLOAD_LEN_MAX  5
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_CRCEXTRA  60

#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_FLAGS  0
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_TARGET_SYSTEM_OFS  0
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_TARGET_COMPONENT_OFS  0

#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_FRAME_LEN_MAX  30



#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_FIELD_CHANNEL_MHZ_OFS  0
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_FIELD_PROGRESS_OFS  2
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_FIELD_CHANNEL_WIDTH_MHZ_OFS  3
#define FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_FIELD_SUCCESS_OFS  4


//----------------------------------------
//-- Message OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS pack,encode routines, for sending
//----------------------------------------

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_scan_channels_progress_pack(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    uint8_t progress, uint16_t channel_mhz, uint8_t channel_width_mhz, uint8_t success,
    fmav_status_t* _status)
{
    fmav_openhd_wifbroadcast_scan_channels_progress_t* _payload = (fmav_openhd_wifbroadcast_scan_channels_progress_t*)_msg->payload;

    _payload->channel_mhz = channel_mhz;
    _payload->progress = progress;
    _payload->channel_width_mhz = channel_width_mhz;
    _payload->success = success;


    _msg->sysid = sysid;
    _msg->compid = compid;
    _msg->msgid = FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS;
    _msg->target_sysid = 0;
    _msg->target_compid = 0;
    _msg->crc_extra = FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_CRCEXTRA;
    _msg->payload_max_len = FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_PAYLOAD_LEN_MAX;

    return fmav_finalize_msg(_msg, _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_scan_channels_progress_encode(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_wifbroadcast_scan_channels_progress_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_wifbroadcast_scan_channels_progress_pack(
        _msg, sysid, compid,
        _payload->progress, _payload->channel_mhz, _payload->channel_width_mhz, _payload->success,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_scan_channels_progress_pack_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    uint8_t progress, uint16_t channel_mhz, uint8_t channel_width_mhz, uint8_t success,
    fmav_status_t* _status)
{
    fmav_openhd_wifbroadcast_scan_channels_progress_t* _payload = (fmav_openhd_wifbroadcast_scan_channels_progress_t*)(&_buf[FASTMAVLINK_HEADER_V2_LEN]);

    _payload->channel_mhz = channel_mhz;
    _payload->progress = progress;
    _payload->channel_width_mhz = channel_width_mhz;
    _payload->success = success;


    _buf[5] = sysid;
    _buf[6] = compid;
    _buf[7] = (uint8_t)FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS;
    _buf[8] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS >> 8);
    _buf[9] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS >> 16);

    return fmav_finalize_frame_buf(
        _buf,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_scan_channels_progress_encode_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_wifbroadcast_scan_channels_progress_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_wifbroadcast_scan_channels_progress_pack_to_frame_buf(
        _buf, sysid, compid,
        _payload->progress, _payload->channel_mhz, _payload->channel_width_mhz, _payload->success,
        _status);
}


#ifdef FASTMAVLINK_SERIAL_WRITE_CHAR

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_scan_channels_progress_pack_to_serial(
    uint8_t sysid,
    uint8_t compid,
    uint8_t progress, uint16_t channel_mhz, uint8_t channel_width_mhz, uint8_t success,
    fmav_status_t* _status)
{
    fmav_openhd_wifbroadcast_scan_channels_progress_t _payload;

    _payload.channel_mhz = channel_mhz;
    _payload.progress = progress;
    _payload.channel_width_mhz = channel_width_mhz;
    _payload.success = success;


    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)&_payload,
        FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_scan_channels_progress_encode_to_serial(
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_wifbroadcast_scan_channels_progress_t* _payload,
    fmav_status_t* _status)
{
    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)_payload,
        FASTMAVLINK_MSG_ID_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_CRCEXTRA,
        _status);
}
#endif


//----------------------------------------
//-- Message OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS decode routines, for receiving
//----------------------------------------
// For these functions to work correctly, the msg payload must be zero-filled.
// Call the helper fmav_msg_zerofill() if needed, or set FASTMAVLINK_ALWAYS_ZEROFILL to 1
// Note that the parse functions do zero-fill the msg payload, but that message generator functions
// do not. This means that for the msg obtained from parsing the below functions can safely be used,
// but that this is not so for the msg obtained from pack/encode functions.

FASTMAVLINK_FUNCTION_DECORATOR void fmav_msg_openhd_wifbroadcast_scan_channels_progress_decode(fmav_openhd_wifbroadcast_scan_channels_progress_t* payload, const fmav_message_t* msg)
{
#if FASTMAVLINK_ALWAYS_ZEROFILL
    if (msg->len < FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_PAYLOAD_LEN_MAX) {
        memcpy(payload, msg->payload, msg->len);
        // ensure that returned payload is zero-filled
        memset(&(((uint8_t*)payload)[msg->len]), 0, FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_PAYLOAD_LEN_MAX - msg->len);
    } else {
        // note: msg->len can be larger than PAYLOAD_LEN_MAX if the message has unknown extensions
        memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_PAYLOAD_LEN_MAX);
    }
#else
    // this requires that msg payload had been zero-filled before
    memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_PAYLOAD_LEN_MAX);
#endif
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_wifbroadcast_scan_channels_progress_get_field_channel_mhz(const fmav_message_t* msg)
{
    uint16_t r;
    memcpy(&r, &(msg->payload[0]), sizeof(uint16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_wifbroadcast_scan_channels_progress_get_field_progress(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[2]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_wifbroadcast_scan_channels_progress_get_field_channel_width_mhz(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[3]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_wifbroadcast_scan_channels_progress_get_field_success(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[4]), sizeof(uint8_t));
    return r;
}





//----------------------------------------
//-- Pymavlink wrappers
//----------------------------------------
#ifdef FASTMAVLINK_PYMAVLINK_ENABLED

#define MAVLINK_MSG_ID_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS  1223

#define mavlink_openhd_wifbroadcast_scan_channels_progress_t  fmav_openhd_wifbroadcast_scan_channels_progress_t

#define MAVLINK_MSG_ID_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_LEN  5
#define MAVLINK_MSG_ID_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_MIN_LEN  5
#define MAVLINK_MSG_ID_1223_LEN  5
#define MAVLINK_MSG_ID_1223_MIN_LEN  5

#define MAVLINK_MSG_ID_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_CRC  60
#define MAVLINK_MSG_ID_1223_CRC  60




#if MAVLINK_COMM_NUM_BUFFERS > 0

FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_wifbroadcast_scan_channels_progress_pack(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    uint8_t progress, uint16_t channel_mhz, uint8_t channel_width_mhz, uint8_t success)
{
    fmav_status_t* _status = mavlink_get_channel_status(MAVLINK_COMM_0);
    return fmav_msg_openhd_wifbroadcast_scan_channels_progress_pack(
        _msg, sysid, compid,
        progress, channel_mhz, channel_width_mhz, success,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_wifbroadcast_scan_channels_progress_encode(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    const mavlink_openhd_wifbroadcast_scan_channels_progress_t* _payload)
{
    return mavlink_msg_openhd_wifbroadcast_scan_channels_progress_pack(
        sysid,
        compid,
        _msg,
        _payload->progress, _payload->channel_mhz, _payload->channel_width_mhz, _payload->success);
}

#endif


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_wifbroadcast_scan_channels_progress_pack_txbuf(
    char* _buf,
    fmav_status_t* _status,
    uint8_t sysid,
    uint8_t compid,
    uint8_t progress, uint16_t channel_mhz, uint8_t channel_width_mhz, uint8_t success)
{
    return fmav_msg_openhd_wifbroadcast_scan_channels_progress_pack_to_frame_buf(
        (uint8_t*)_buf,
        sysid,
        compid,
        progress, channel_mhz, channel_width_mhz, success,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR void mavlink_msg_openhd_wifbroadcast_scan_channels_progress_decode(const mavlink_message_t* msg, mavlink_openhd_wifbroadcast_scan_channels_progress_t* payload)
{
    fmav_msg_openhd_wifbroadcast_scan_channels_progress_decode(payload, msg);
}

#endif // FASTMAVLINK_PYMAVLINK_ENABLED


#endif // FASTMAVLINK_MSG_OPENHD_WIFBROADCAST_SCAN_CHANNELS_PROGRESS_H
