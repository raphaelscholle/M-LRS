//------------------------------
// The fastMavlink library
// (c) OlliW, OlliW42, www.olliw.eu
//------------------------------

#pragma once
#ifndef FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_H
#define FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_H


//----------------------------------------
//-- Message OPENHD_CAMERA_STATUS_AIR
//----------------------------------------

// fields are ordered, as they appear on the wire
FASTMAVLINK_PACK(
typedef struct _fmav_openhd_camera_status_air_t {
    int32_t dummy2;
    uint16_t encoding_bitrate_kbits;
    uint16_t stream_w;
    uint16_t stream_h;
    uint16_t stream_fps;
    int16_t dummy1;
    uint8_t cam_type;
    uint8_t cam_status;
    uint8_t supports_variable_bitrate;
    uint8_t air_recording_active;
    uint8_t encoding_format;
    uint8_t encoding_keyframe_interval;
    int8_t dummy0;
}) fmav_openhd_camera_status_air_t;


#define FASTMAVLINK_MSG_ID_OPENHD_CAMERA_STATUS_AIR  1219

#define FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_PAYLOAD_LEN_MAX  21
#define FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_CRCEXTRA  71

#define FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_FLAGS  0
#define FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_TARGET_SYSTEM_OFS  0
#define FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_TARGET_COMPONENT_OFS  0

#define FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_FRAME_LEN_MAX  46



#define FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_FIELD_DUMMY2_OFS  0
#define FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_FIELD_ENCODING_BITRATE_KBITS_OFS  4
#define FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_FIELD_STREAM_W_OFS  6
#define FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_FIELD_STREAM_H_OFS  8
#define FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_FIELD_STREAM_FPS_OFS  10
#define FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_FIELD_DUMMY1_OFS  12
#define FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_FIELD_CAM_TYPE_OFS  14
#define FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_FIELD_CAM_STATUS_OFS  15
#define FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_FIELD_SUPPORTS_VARIABLE_BITRATE_OFS  16
#define FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_FIELD_AIR_RECORDING_ACTIVE_OFS  17
#define FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_FIELD_ENCODING_FORMAT_OFS  18
#define FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_FIELD_ENCODING_KEYFRAME_INTERVAL_OFS  19
#define FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_FIELD_DUMMY0_OFS  20


//----------------------------------------
//-- Message OPENHD_CAMERA_STATUS_AIR pack,encode routines, for sending
//----------------------------------------

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_camera_status_air_pack(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    uint8_t cam_type, uint8_t cam_status, uint8_t supports_variable_bitrate, uint8_t air_recording_active, uint8_t encoding_format, uint16_t encoding_bitrate_kbits, uint8_t encoding_keyframe_interval, uint16_t stream_w, uint16_t stream_h, uint16_t stream_fps, int8_t dummy0, int16_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_camera_status_air_t* _payload = (fmav_openhd_camera_status_air_t*)_msg->payload;

    _payload->dummy2 = dummy2;
    _payload->encoding_bitrate_kbits = encoding_bitrate_kbits;
    _payload->stream_w = stream_w;
    _payload->stream_h = stream_h;
    _payload->stream_fps = stream_fps;
    _payload->dummy1 = dummy1;
    _payload->cam_type = cam_type;
    _payload->cam_status = cam_status;
    _payload->supports_variable_bitrate = supports_variable_bitrate;
    _payload->air_recording_active = air_recording_active;
    _payload->encoding_format = encoding_format;
    _payload->encoding_keyframe_interval = encoding_keyframe_interval;
    _payload->dummy0 = dummy0;


    _msg->sysid = sysid;
    _msg->compid = compid;
    _msg->msgid = FASTMAVLINK_MSG_ID_OPENHD_CAMERA_STATUS_AIR;
    _msg->target_sysid = 0;
    _msg->target_compid = 0;
    _msg->crc_extra = FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_CRCEXTRA;
    _msg->payload_max_len = FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_PAYLOAD_LEN_MAX;

    return fmav_finalize_msg(_msg, _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_camera_status_air_encode(
    fmav_message_t* _msg,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_camera_status_air_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_camera_status_air_pack(
        _msg, sysid, compid,
        _payload->cam_type, _payload->cam_status, _payload->supports_variable_bitrate, _payload->air_recording_active, _payload->encoding_format, _payload->encoding_bitrate_kbits, _payload->encoding_keyframe_interval, _payload->stream_w, _payload->stream_h, _payload->stream_fps, _payload->dummy0, _payload->dummy1, _payload->dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_camera_status_air_pack_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    uint8_t cam_type, uint8_t cam_status, uint8_t supports_variable_bitrate, uint8_t air_recording_active, uint8_t encoding_format, uint16_t encoding_bitrate_kbits, uint8_t encoding_keyframe_interval, uint16_t stream_w, uint16_t stream_h, uint16_t stream_fps, int8_t dummy0, int16_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_camera_status_air_t* _payload = (fmav_openhd_camera_status_air_t*)(&_buf[FASTMAVLINK_HEADER_V2_LEN]);

    _payload->dummy2 = dummy2;
    _payload->encoding_bitrate_kbits = encoding_bitrate_kbits;
    _payload->stream_w = stream_w;
    _payload->stream_h = stream_h;
    _payload->stream_fps = stream_fps;
    _payload->dummy1 = dummy1;
    _payload->cam_type = cam_type;
    _payload->cam_status = cam_status;
    _payload->supports_variable_bitrate = supports_variable_bitrate;
    _payload->air_recording_active = air_recording_active;
    _payload->encoding_format = encoding_format;
    _payload->encoding_keyframe_interval = encoding_keyframe_interval;
    _payload->dummy0 = dummy0;


    _buf[5] = sysid;
    _buf[6] = compid;
    _buf[7] = (uint8_t)FASTMAVLINK_MSG_ID_OPENHD_CAMERA_STATUS_AIR;
    _buf[8] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_CAMERA_STATUS_AIR >> 8);
    _buf[9] = ((uint32_t)FASTMAVLINK_MSG_ID_OPENHD_CAMERA_STATUS_AIR >> 16);

    return fmav_finalize_frame_buf(
        _buf,
        FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_camera_status_air_encode_to_frame_buf(
    uint8_t* _buf,
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_camera_status_air_t* _payload,
    fmav_status_t* _status)
{
    return fmav_msg_openhd_camera_status_air_pack_to_frame_buf(
        _buf, sysid, compid,
        _payload->cam_type, _payload->cam_status, _payload->supports_variable_bitrate, _payload->air_recording_active, _payload->encoding_format, _payload->encoding_bitrate_kbits, _payload->encoding_keyframe_interval, _payload->stream_w, _payload->stream_h, _payload->stream_fps, _payload->dummy0, _payload->dummy1, _payload->dummy2,
        _status);
}


#ifdef FASTMAVLINK_SERIAL_WRITE_CHAR

FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_camera_status_air_pack_to_serial(
    uint8_t sysid,
    uint8_t compid,
    uint8_t cam_type, uint8_t cam_status, uint8_t supports_variable_bitrate, uint8_t air_recording_active, uint8_t encoding_format, uint16_t encoding_bitrate_kbits, uint8_t encoding_keyframe_interval, uint16_t stream_w, uint16_t stream_h, uint16_t stream_fps, int8_t dummy0, int16_t dummy1, int32_t dummy2,
    fmav_status_t* _status)
{
    fmav_openhd_camera_status_air_t _payload;

    _payload.dummy2 = dummy2;
    _payload.encoding_bitrate_kbits = encoding_bitrate_kbits;
    _payload.stream_w = stream_w;
    _payload.stream_h = stream_h;
    _payload.stream_fps = stream_fps;
    _payload.dummy1 = dummy1;
    _payload.cam_type = cam_type;
    _payload.cam_status = cam_status;
    _payload.supports_variable_bitrate = supports_variable_bitrate;
    _payload.air_recording_active = air_recording_active;
    _payload.encoding_format = encoding_format;
    _payload.encoding_keyframe_interval = encoding_keyframe_interval;
    _payload.dummy0 = dummy0;


    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)&_payload,
        FASTMAVLINK_MSG_ID_OPENHD_CAMERA_STATUS_AIR,
        FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_CRCEXTRA,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_camera_status_air_encode_to_serial(
    uint8_t sysid,
    uint8_t compid,
    const fmav_openhd_camera_status_air_t* _payload,
    fmav_status_t* _status)
{
    return fmav_finalize_serial(
        sysid,
        compid,
        (uint8_t*)_payload,
        FASTMAVLINK_MSG_ID_OPENHD_CAMERA_STATUS_AIR,
        FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_PAYLOAD_LEN_MAX,
        FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_CRCEXTRA,
        _status);
}
#endif


//----------------------------------------
//-- Message OPENHD_CAMERA_STATUS_AIR decode routines, for receiving
//----------------------------------------
// For these functions to work correctly, the msg payload must be zero-filled.
// Call the helper fmav_msg_zerofill() if needed, or set FASTMAVLINK_ALWAYS_ZEROFILL to 1
// Note that the parse functions do zero-fill the msg payload, but that message generator functions
// do not. This means that for the msg obtained from parsing the below functions can safely be used,
// but that this is not so for the msg obtained from pack/encode functions.

FASTMAVLINK_FUNCTION_DECORATOR void fmav_msg_openhd_camera_status_air_decode(fmav_openhd_camera_status_air_t* payload, const fmav_message_t* msg)
{
#if FASTMAVLINK_ALWAYS_ZEROFILL
    if (msg->len < FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_PAYLOAD_LEN_MAX) {
        memcpy(payload, msg->payload, msg->len);
        // ensure that returned payload is zero-filled
        memset(&(((uint8_t*)payload)[msg->len]), 0, FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_PAYLOAD_LEN_MAX - msg->len);
    } else {
        // note: msg->len can be larger than PAYLOAD_LEN_MAX if the message has unknown extensions
        memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_PAYLOAD_LEN_MAX);
    }
#else
    // this requires that msg payload had been zero-filled before
    memcpy(payload, msg->payload, FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_PAYLOAD_LEN_MAX);
#endif
}


FASTMAVLINK_FUNCTION_DECORATOR int32_t fmav_msg_openhd_camera_status_air_get_field_dummy2(const fmav_message_t* msg)
{
    int32_t r;
    memcpy(&r, &(msg->payload[0]), sizeof(int32_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_camera_status_air_get_field_encoding_bitrate_kbits(const fmav_message_t* msg)
{
    uint16_t r;
    memcpy(&r, &(msg->payload[4]), sizeof(uint16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_camera_status_air_get_field_stream_w(const fmav_message_t* msg)
{
    uint16_t r;
    memcpy(&r, &(msg->payload[6]), sizeof(uint16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_camera_status_air_get_field_stream_h(const fmav_message_t* msg)
{
    uint16_t r;
    memcpy(&r, &(msg->payload[8]), sizeof(uint16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t fmav_msg_openhd_camera_status_air_get_field_stream_fps(const fmav_message_t* msg)
{
    uint16_t r;
    memcpy(&r, &(msg->payload[10]), sizeof(uint16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int16_t fmav_msg_openhd_camera_status_air_get_field_dummy1(const fmav_message_t* msg)
{
    int16_t r;
    memcpy(&r, &(msg->payload[12]), sizeof(int16_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_camera_status_air_get_field_cam_type(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[14]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_camera_status_air_get_field_cam_status(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[15]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_camera_status_air_get_field_supports_variable_bitrate(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[16]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_camera_status_air_get_field_air_recording_active(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[17]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_camera_status_air_get_field_encoding_format(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[18]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR uint8_t fmav_msg_openhd_camera_status_air_get_field_encoding_keyframe_interval(const fmav_message_t* msg)
{
    uint8_t r;
    memcpy(&r, &(msg->payload[19]), sizeof(uint8_t));
    return r;
}


FASTMAVLINK_FUNCTION_DECORATOR int8_t fmav_msg_openhd_camera_status_air_get_field_dummy0(const fmav_message_t* msg)
{
    int8_t r;
    memcpy(&r, &(msg->payload[20]), sizeof(int8_t));
    return r;
}





//----------------------------------------
//-- Pymavlink wrappers
//----------------------------------------
#ifdef FASTMAVLINK_PYMAVLINK_ENABLED

#define MAVLINK_MSG_ID_OPENHD_CAMERA_STATUS_AIR  1219

#define mavlink_openhd_camera_status_air_t  fmav_openhd_camera_status_air_t

#define MAVLINK_MSG_ID_OPENHD_CAMERA_STATUS_AIR_LEN  21
#define MAVLINK_MSG_ID_OPENHD_CAMERA_STATUS_AIR_MIN_LEN  21
#define MAVLINK_MSG_ID_1219_LEN  21
#define MAVLINK_MSG_ID_1219_MIN_LEN  21

#define MAVLINK_MSG_ID_OPENHD_CAMERA_STATUS_AIR_CRC  71
#define MAVLINK_MSG_ID_1219_CRC  71




#if MAVLINK_COMM_NUM_BUFFERS > 0

FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_camera_status_air_pack(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    uint8_t cam_type, uint8_t cam_status, uint8_t supports_variable_bitrate, uint8_t air_recording_active, uint8_t encoding_format, uint16_t encoding_bitrate_kbits, uint8_t encoding_keyframe_interval, uint16_t stream_w, uint16_t stream_h, uint16_t stream_fps, int8_t dummy0, int16_t dummy1, int32_t dummy2)
{
    fmav_status_t* _status = mavlink_get_channel_status(MAVLINK_COMM_0);
    return fmav_msg_openhd_camera_status_air_pack(
        _msg, sysid, compid,
        cam_type, cam_status, supports_variable_bitrate, air_recording_active, encoding_format, encoding_bitrate_kbits, encoding_keyframe_interval, stream_w, stream_h, stream_fps, dummy0, dummy1, dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_camera_status_air_encode(
    uint8_t sysid,
    uint8_t compid,
    mavlink_message_t* _msg,
    const mavlink_openhd_camera_status_air_t* _payload)
{
    return mavlink_msg_openhd_camera_status_air_pack(
        sysid,
        compid,
        _msg,
        _payload->cam_type, _payload->cam_status, _payload->supports_variable_bitrate, _payload->air_recording_active, _payload->encoding_format, _payload->encoding_bitrate_kbits, _payload->encoding_keyframe_interval, _payload->stream_w, _payload->stream_h, _payload->stream_fps, _payload->dummy0, _payload->dummy1, _payload->dummy2);
}

#endif


FASTMAVLINK_FUNCTION_DECORATOR uint16_t mavlink_msg_openhd_camera_status_air_pack_txbuf(
    char* _buf,
    fmav_status_t* _status,
    uint8_t sysid,
    uint8_t compid,
    uint8_t cam_type, uint8_t cam_status, uint8_t supports_variable_bitrate, uint8_t air_recording_active, uint8_t encoding_format, uint16_t encoding_bitrate_kbits, uint8_t encoding_keyframe_interval, uint16_t stream_w, uint16_t stream_h, uint16_t stream_fps, int8_t dummy0, int16_t dummy1, int32_t dummy2)
{
    return fmav_msg_openhd_camera_status_air_pack_to_frame_buf(
        (uint8_t*)_buf,
        sysid,
        compid,
        cam_type, cam_status, supports_variable_bitrate, air_recording_active, encoding_format, encoding_bitrate_kbits, encoding_keyframe_interval, stream_w, stream_h, stream_fps, dummy0, dummy1, dummy2,
        _status);
}


FASTMAVLINK_FUNCTION_DECORATOR void mavlink_msg_openhd_camera_status_air_decode(const mavlink_message_t* msg, mavlink_openhd_camera_status_air_t* payload)
{
    fmav_msg_openhd_camera_status_air_decode(payload, msg);
}

#endif // FASTMAVLINK_PYMAVLINK_ENABLED


#endif // FASTMAVLINK_MSG_OPENHD_CAMERA_STATUS_AIR_H
