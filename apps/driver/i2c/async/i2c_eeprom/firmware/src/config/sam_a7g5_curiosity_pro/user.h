/*******************************************************************************
  User Configuration Header

  File Name:
    user.h

  Summary:
    Build-time configuration header for the user defined by this project.

  Description:
    An MPLAB Project may have multiple configurations.  This file defines the
    build-time options for a single configuration.

  Remarks:
    It only provides macro definitions for build-time configuration options

*******************************************************************************/

#ifndef USER_H
#define USER_H

// DOM-IGNORE-BEGIN
#ifdef __cplusplus  // Provide C++ Compatibility

extern "C" {

#endif
// DOM-IGNORE-END

// *****************************************************************************
// *****************************************************************************
// Section: User Configuration macros
// *****************************************************************************
// *****************************************************************************

#include "bsp/bsp.h"

#define LED_ON()                    LED_GREEN_On()
#define LED_OFF()                   LED_GREEN_Off()
#define LED_TOGGLE()                LED_GREEN_Toggle()

/* On-board 24AA025E48, 0x51, 1-byte word address (256-byte part) */
#define APP_EEPROM_SLAVE_ADDR               0x0051
#define APP_EEPROM_ADDR_LEN_BITS            8

//DOM-IGNORE-BEGIN
#ifdef __cplusplus
}
#endif
//DOM-IGNORE-END

#endif // USER_H
/*******************************************************************************
 End of File
*/
