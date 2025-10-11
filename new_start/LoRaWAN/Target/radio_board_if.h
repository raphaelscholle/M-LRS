#ifndef RADIO_BOARD_IF_H
#define RADIO_BOARD_IF_H

#include "radio_conf.h"  // Optional, depending on your project includes

/*
 * Minimal stub for RAK3172-SiP-LP
 * Only Low-Power RF path is available.
 */

/* ------------------------------------------------------------------
 * Radio Front-End configuration constants
 * ------------------------------------------------------------------ */
#define RBI_CONF_RFO_LP        0   /* Low-power PA path only */
#define RBI_CONF_RFO_HP        1   /* High-power PA path (not used on SiP-LP) */
#define RBI_CONF_RFO_LP_HP     2   /* Dual path (not used on SiP-LP) */

/* Default board configuration (SiP-LP = LP only) */
#define RBI_CONF_RFO           RBI_CONF_RFO_LP

/* TCXO and DCDC support flags */
#define IS_TCXO_SUPPORTED      0
#define IS_DCDC_SUPPORTED      1

/* ------------------------------------------------------------------
 * Enumerations for switch configuration and max power
 * ------------------------------------------------------------------ */
typedef enum
{
    RBI_SWITCH_OFF    = 0,
    RBI_SWITCH_RX     = 1,
    RBI_SWITCH_RFO_LP = 2,
    RBI_SWITCH_RFO_HP = 3
} RBI_Switch_TypeDef;

typedef enum
{
    RBI_RFO_LP_MAXPOWER = 0,
    RBI_RFO_HP_MAXPOWER = 1
} RBI_RFOMaxPowerConfig_TypeDef;

/* ------------------------------------------------------------------
 * Function prototypes
 * ------------------------------------------------------------------ */
int32_t RBI_Init(void);
int32_t RBI_DeInit(void);
int32_t RBI_ConfigRFSwitch(RBI_Switch_TypeDef Config);
int32_t RBI_GetTxConfig(void);
int32_t RBI_IsTCXO(void);
int32_t RBI_IsDCDC(void);
int32_t RBI_GetRFOMaxPowerConfig(RBI_RFOMaxPowerConfig_TypeDef Config);

#endif /* RADIO_BOARD_IF_H */
