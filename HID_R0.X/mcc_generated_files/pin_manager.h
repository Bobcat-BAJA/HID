/**
  @Generated Pin Manager Header File

  @Company:
    Microchip Technology Inc.

  @File Name:
    pin_manager.h

  @Summary:
    This is the Pin Manager file generated using PIC10 / PIC12 / PIC16 / PIC18 MCUs

  @Description
    This header file provides APIs for driver for .
    Generation Information :
        Product Revision  :  PIC10 / PIC12 / PIC16 / PIC18 MCUs - 1.81.8
        Device            :  PIC18F27Q84
        Driver Version    :  2.11
    The generated drivers are tested against the following:
        Compiler          :  XC8 2.36 and above
        MPLAB 	          :  MPLAB X 6.00	
*/

/*
    (c) 2018 Microchip Technology Inc. and its subsidiaries. 
    
    Subject to your compliance with these terms, you may use Microchip software and any 
    derivatives exclusively with Microchip products. It is your responsibility to comply with third party 
    license terms applicable to your use of third party software (including open source software) that 
    may accompany Microchip software.
    
    THIS SOFTWARE IS SUPPLIED BY MICROCHIP "AS IS". NO WARRANTIES, WHETHER 
    EXPRESS, IMPLIED OR STATUTORY, APPLY TO THIS SOFTWARE, INCLUDING ANY 
    IMPLIED WARRANTIES OF NON-INFRINGEMENT, MERCHANTABILITY, AND FITNESS 
    FOR A PARTICULAR PURPOSE.
    
    IN NO EVENT WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE, 
    INCIDENTAL OR CONSEQUENTIAL LOSS, DAMAGE, COST OR EXPENSE OF ANY KIND 
    WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF MICROCHIP 
    HAS BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE FORESEEABLE. TO 
    THE FULLEST EXTENT ALLOWED BY LAW, MICROCHIP'S TOTAL LIABILITY ON ALL 
    CLAIMS IN ANY WAY RELATED TO THIS SOFTWARE WILL NOT EXCEED THE AMOUNT 
    OF FEES, IF ANY, THAT YOU HAVE PAID DIRECTLY TO MICROCHIP FOR THIS 
    SOFTWARE.
*/

#ifndef PIN_MANAGER_H
#define PIN_MANAGER_H

/**
  Section: Included Files
*/

#include <xc.h>

#define INPUT   1
#define OUTPUT  0

#define HIGH    1
#define LOW     0

#define ANALOG      1
#define DIGITAL     0

#define PULL_UP_ENABLED      1
#define PULL_UP_DISABLED     0

// get/set TOP aliases
#define TOP_TRIS                 TRISBbits.TRISB0
#define TOP_LAT                  LATBbits.LATB0
#define TOP_PORT                 PORTBbits.RB0
#define TOP_WPU                  WPUBbits.WPUB0
#define TOP_OD                   ODCONBbits.ODCB0
#define TOP_ANS                  ANSELBbits.ANSELB0
#define TOP_SetHigh()            do { LATBbits.LATB0 = 1; } while(0)
#define TOP_SetLow()             do { LATBbits.LATB0 = 0; } while(0)
#define TOP_Toggle()             do { LATBbits.LATB0 = ~LATBbits.LATB0; } while(0)
#define TOP_GetValue()           PORTBbits.RB0
#define TOP_SetDigitalInput()    do { TRISBbits.TRISB0 = 1; } while(0)
#define TOP_SetDigitalOutput()   do { TRISBbits.TRISB0 = 0; } while(0)
#define TOP_SetPullup()          do { WPUBbits.WPUB0 = 1; } while(0)
#define TOP_ResetPullup()        do { WPUBbits.WPUB0 = 0; } while(0)
#define TOP_SetPushPull()        do { ODCONBbits.ODCB0 = 0; } while(0)
#define TOP_SetOpenDrain()       do { ODCONBbits.ODCB0 = 1; } while(0)
#define TOP_SetAnalogMode()      do { ANSELBbits.ANSELB0 = 1; } while(0)
#define TOP_SetDigitalMode()     do { ANSELBbits.ANSELB0 = 0; } while(0)

// get/set BOTTOM aliases
#define BOTTOM_TRIS                 TRISBbits.TRISB1
#define BOTTOM_LAT                  LATBbits.LATB1
#define BOTTOM_PORT                 PORTBbits.RB1
#define BOTTOM_WPU                  WPUBbits.WPUB1
#define BOTTOM_OD                   ODCONBbits.ODCB1
#define BOTTOM_ANS                  ANSELBbits.ANSELB1
#define BOTTOM_SetHigh()            do { LATBbits.LATB1 = 1; } while(0)
#define BOTTOM_SetLow()             do { LATBbits.LATB1 = 0; } while(0)
#define BOTTOM_Toggle()             do { LATBbits.LATB1 = ~LATBbits.LATB1; } while(0)
#define BOTTOM_GetValue()           PORTBbits.RB1
#define BOTTOM_SetDigitalInput()    do { TRISBbits.TRISB1 = 1; } while(0)
#define BOTTOM_SetDigitalOutput()   do { TRISBbits.TRISB1 = 0; } while(0)
#define BOTTOM_SetPullup()          do { WPUBbits.WPUB1 = 1; } while(0)
#define BOTTOM_ResetPullup()        do { WPUBbits.WPUB1 = 0; } while(0)
#define BOTTOM_SetPushPull()        do { ODCONBbits.ODCB1 = 0; } while(0)
#define BOTTOM_SetOpenDrain()       do { ODCONBbits.ODCB1 = 1; } while(0)
#define BOTTOM_SetAnalogMode()      do { ANSELBbits.ANSELB1 = 1; } while(0)
#define BOTTOM_SetDigitalMode()     do { ANSELBbits.ANSELB1 = 0; } while(0)

// get/set RIGHT aliases
#define RIGHT_TRIS                 TRISBbits.TRISB2
#define RIGHT_LAT                  LATBbits.LATB2
#define RIGHT_PORT                 PORTBbits.RB2
#define RIGHT_WPU                  WPUBbits.WPUB2
#define RIGHT_OD                   ODCONBbits.ODCB2
#define RIGHT_ANS                  ANSELBbits.ANSELB2
#define RIGHT_SetHigh()            do { LATBbits.LATB2 = 1; } while(0)
#define RIGHT_SetLow()             do { LATBbits.LATB2 = 0; } while(0)
#define RIGHT_Toggle()             do { LATBbits.LATB2 = ~LATBbits.LATB2; } while(0)
#define RIGHT_GetValue()           PORTBbits.RB2
#define RIGHT_SetDigitalInput()    do { TRISBbits.TRISB2 = 1; } while(0)
#define RIGHT_SetDigitalOutput()   do { TRISBbits.TRISB2 = 0; } while(0)
#define RIGHT_SetPullup()          do { WPUBbits.WPUB2 = 1; } while(0)
#define RIGHT_ResetPullup()        do { WPUBbits.WPUB2 = 0; } while(0)
#define RIGHT_SetPushPull()        do { ODCONBbits.ODCB2 = 0; } while(0)
#define RIGHT_SetOpenDrain()       do { ODCONBbits.ODCB2 = 1; } while(0)
#define RIGHT_SetAnalogMode()      do { ANSELBbits.ANSELB2 = 1; } while(0)
#define RIGHT_SetDigitalMode()     do { ANSELBbits.ANSELB2 = 0; } while(0)

// get/set LEFT aliases
#define LEFT_TRIS                 TRISBbits.TRISB3
#define LEFT_LAT                  LATBbits.LATB3
#define LEFT_PORT                 PORTBbits.RB3
#define LEFT_WPU                  WPUBbits.WPUB3
#define LEFT_OD                   ODCONBbits.ODCB3
#define LEFT_ANS                  ANSELBbits.ANSELB3
#define LEFT_SetHigh()            do { LATBbits.LATB3 = 1; } while(0)
#define LEFT_SetLow()             do { LATBbits.LATB3 = 0; } while(0)
#define LEFT_Toggle()             do { LATBbits.LATB3 = ~LATBbits.LATB3; } while(0)
#define LEFT_GetValue()           PORTBbits.RB3
#define LEFT_SetDigitalInput()    do { TRISBbits.TRISB3 = 1; } while(0)
#define LEFT_SetDigitalOutput()   do { TRISBbits.TRISB3 = 0; } while(0)
#define LEFT_SetPullup()          do { WPUBbits.WPUB3 = 1; } while(0)
#define LEFT_ResetPullup()        do { WPUBbits.WPUB3 = 0; } while(0)
#define LEFT_SetPushPull()        do { ODCONBbits.ODCB3 = 0; } while(0)
#define LEFT_SetOpenDrain()       do { ODCONBbits.ODCB3 = 1; } while(0)
#define LEFT_SetAnalogMode()      do { ANSELBbits.ANSELB3 = 1; } while(0)
#define LEFT_SetDigitalMode()     do { ANSELBbits.ANSELB3 = 0; } while(0)

// get/set CENTER aliases
#define CENTER_TRIS                 TRISBbits.TRISB4
#define CENTER_LAT                  LATBbits.LATB4
#define CENTER_PORT                 PORTBbits.RB4
#define CENTER_WPU                  WPUBbits.WPUB4
#define CENTER_OD                   ODCONBbits.ODCB4
#define CENTER_ANS                  ANSELBbits.ANSELB4
#define CENTER_SetHigh()            do { LATBbits.LATB4 = 1; } while(0)
#define CENTER_SetLow()             do { LATBbits.LATB4 = 0; } while(0)
#define CENTER_Toggle()             do { LATBbits.LATB4 = ~LATBbits.LATB4; } while(0)
#define CENTER_GetValue()           PORTBbits.RB4
#define CENTER_SetDigitalInput()    do { TRISBbits.TRISB4 = 1; } while(0)
#define CENTER_SetDigitalOutput()   do { TRISBbits.TRISB4 = 0; } while(0)
#define CENTER_SetPullup()          do { WPUBbits.WPUB4 = 1; } while(0)
#define CENTER_ResetPullup()        do { WPUBbits.WPUB4 = 0; } while(0)
#define CENTER_SetPushPull()        do { ODCONBbits.ODCB4 = 0; } while(0)
#define CENTER_SetOpenDrain()       do { ODCONBbits.ODCB4 = 1; } while(0)
#define CENTER_SetAnalogMode()      do { ANSELBbits.ANSELB4 = 1; } while(0)
#define CENTER_SetDigitalMode()     do { ANSELBbits.ANSELB4 = 0; } while(0)

// get/set RC2 procedures
#define RC2_SetHigh()            do { LATCbits.LATC2 = 1; } while(0)
#define RC2_SetLow()             do { LATCbits.LATC2 = 0; } while(0)
#define RC2_Toggle()             do { LATCbits.LATC2 = ~LATCbits.LATC2; } while(0)
#define RC2_GetValue()              PORTCbits.RC2
#define RC2_SetDigitalInput()    do { TRISCbits.TRISC2 = 1; } while(0)
#define RC2_SetDigitalOutput()   do { TRISCbits.TRISC2 = 0; } while(0)
#define RC2_SetPullup()             do { WPUCbits.WPUC2 = 1; } while(0)
#define RC2_ResetPullup()           do { WPUCbits.WPUC2 = 0; } while(0)
#define RC2_SetAnalogMode()         do { ANSELCbits.ANSELC2 = 1; } while(0)
#define RC2_SetDigitalMode()        do { ANSELCbits.ANSELC2 = 0; } while(0)

// get/set RC3 procedures
#define RC3_SetHigh()            do { LATCbits.LATC3 = 1; } while(0)
#define RC3_SetLow()             do { LATCbits.LATC3 = 0; } while(0)
#define RC3_Toggle()             do { LATCbits.LATC3 = ~LATCbits.LATC3; } while(0)
#define RC3_GetValue()              PORTCbits.RC3
#define RC3_SetDigitalInput()    do { TRISCbits.TRISC3 = 1; } while(0)
#define RC3_SetDigitalOutput()   do { TRISCbits.TRISC3 = 0; } while(0)
#define RC3_SetPullup()             do { WPUCbits.WPUC3 = 1; } while(0)
#define RC3_ResetPullup()           do { WPUCbits.WPUC3 = 0; } while(0)
#define RC3_SetAnalogMode()         do { ANSELCbits.ANSELC3 = 1; } while(0)
#define RC3_SetDigitalMode()        do { ANSELCbits.ANSELC3 = 0; } while(0)

/**
   @Param
    none
   @Returns
    none
   @Description
    GPIO and peripheral I/O initialization
   @Example
    PIN_MANAGER_Initialize();
 */
void PIN_MANAGER_Initialize (void);

/**
 * @Param
    none
 * @Returns
    none
 * @Description
    Interrupt on Change Handling routine
 * @Example
    PIN_MANAGER_IOC();
 */
void PIN_MANAGER_IOC(void);


/**
 * @Param
    none
 * @Returns
    none
 * @Description
    Interrupt on Change Handler for the IOCBF0 pin functionality
 * @Example
    IOCBF0_ISR();
 */
void IOCBF0_ISR(void);

/**
  @Summary
    Interrupt Handler Setter for IOCBF0 pin interrupt-on-change functionality

  @Description
    Allows selecting an interrupt handler for IOCBF0 at application runtime
    
  @Preconditions
    Pin Manager intializer called

  @Returns
    None.

  @Param
    InterruptHandler function pointer.

  @Example
    PIN_MANAGER_Initialize();
    IOCBF0_SetInterruptHandler(MyInterruptHandler);

*/
void IOCBF0_SetInterruptHandler(void (* InterruptHandler)(void));

/**
  @Summary
    Dynamic Interrupt Handler for IOCBF0 pin

  @Description
    This is a dynamic interrupt handler to be used together with the IOCBF0_SetInterruptHandler() method.
    This handler is called every time the IOCBF0 ISR is executed and allows any function to be registered at runtime.
    
  @Preconditions
    Pin Manager intializer called

  @Returns
    None.

  @Param
    None.

  @Example
    PIN_MANAGER_Initialize();
    IOCBF0_SetInterruptHandler(IOCBF0_InterruptHandler);

*/
extern void (*IOCBF0_InterruptHandler)(void);

/**
  @Summary
    Default Interrupt Handler for IOCBF0 pin

  @Description
    This is a predefined interrupt handler to be used together with the IOCBF0_SetInterruptHandler() method.
    This handler is called every time the IOCBF0 ISR is executed. 
    
  @Preconditions
    Pin Manager intializer called

  @Returns
    None.

  @Param
    None.

  @Example
    PIN_MANAGER_Initialize();
    IOCBF0_SetInterruptHandler(IOCBF0_DefaultInterruptHandler);

*/
void IOCBF0_DefaultInterruptHandler(void);


/**
 * @Param
    none
 * @Returns
    none
 * @Description
    Interrupt on Change Handler for the IOCBF1 pin functionality
 * @Example
    IOCBF1_ISR();
 */
void IOCBF1_ISR(void);

/**
  @Summary
    Interrupt Handler Setter for IOCBF1 pin interrupt-on-change functionality

  @Description
    Allows selecting an interrupt handler for IOCBF1 at application runtime
    
  @Preconditions
    Pin Manager intializer called

  @Returns
    None.

  @Param
    InterruptHandler function pointer.

  @Example
    PIN_MANAGER_Initialize();
    IOCBF1_SetInterruptHandler(MyInterruptHandler);

*/
void IOCBF1_SetInterruptHandler(void (* InterruptHandler)(void));

/**
  @Summary
    Dynamic Interrupt Handler for IOCBF1 pin

  @Description
    This is a dynamic interrupt handler to be used together with the IOCBF1_SetInterruptHandler() method.
    This handler is called every time the IOCBF1 ISR is executed and allows any function to be registered at runtime.
    
  @Preconditions
    Pin Manager intializer called

  @Returns
    None.

  @Param
    None.

  @Example
    PIN_MANAGER_Initialize();
    IOCBF1_SetInterruptHandler(IOCBF1_InterruptHandler);

*/
extern void (*IOCBF1_InterruptHandler)(void);

/**
  @Summary
    Default Interrupt Handler for IOCBF1 pin

  @Description
    This is a predefined interrupt handler to be used together with the IOCBF1_SetInterruptHandler() method.
    This handler is called every time the IOCBF1 ISR is executed. 
    
  @Preconditions
    Pin Manager intializer called

  @Returns
    None.

  @Param
    None.

  @Example
    PIN_MANAGER_Initialize();
    IOCBF1_SetInterruptHandler(IOCBF1_DefaultInterruptHandler);

*/
void IOCBF1_DefaultInterruptHandler(void);


/**
 * @Param
    none
 * @Returns
    none
 * @Description
    Interrupt on Change Handler for the IOCBF2 pin functionality
 * @Example
    IOCBF2_ISR();
 */
void IOCBF2_ISR(void);

/**
  @Summary
    Interrupt Handler Setter for IOCBF2 pin interrupt-on-change functionality

  @Description
    Allows selecting an interrupt handler for IOCBF2 at application runtime
    
  @Preconditions
    Pin Manager intializer called

  @Returns
    None.

  @Param
    InterruptHandler function pointer.

  @Example
    PIN_MANAGER_Initialize();
    IOCBF2_SetInterruptHandler(MyInterruptHandler);

*/
void IOCBF2_SetInterruptHandler(void (* InterruptHandler)(void));

/**
  @Summary
    Dynamic Interrupt Handler for IOCBF2 pin

  @Description
    This is a dynamic interrupt handler to be used together with the IOCBF2_SetInterruptHandler() method.
    This handler is called every time the IOCBF2 ISR is executed and allows any function to be registered at runtime.
    
  @Preconditions
    Pin Manager intializer called

  @Returns
    None.

  @Param
    None.

  @Example
    PIN_MANAGER_Initialize();
    IOCBF2_SetInterruptHandler(IOCBF2_InterruptHandler);

*/
extern void (*IOCBF2_InterruptHandler)(void);

/**
  @Summary
    Default Interrupt Handler for IOCBF2 pin

  @Description
    This is a predefined interrupt handler to be used together with the IOCBF2_SetInterruptHandler() method.
    This handler is called every time the IOCBF2 ISR is executed. 
    
  @Preconditions
    Pin Manager intializer called

  @Returns
    None.

  @Param
    None.

  @Example
    PIN_MANAGER_Initialize();
    IOCBF2_SetInterruptHandler(IOCBF2_DefaultInterruptHandler);

*/
void IOCBF2_DefaultInterruptHandler(void);


/**
 * @Param
    none
 * @Returns
    none
 * @Description
    Interrupt on Change Handler for the IOCBF3 pin functionality
 * @Example
    IOCBF3_ISR();
 */
void IOCBF3_ISR(void);

/**
  @Summary
    Interrupt Handler Setter for IOCBF3 pin interrupt-on-change functionality

  @Description
    Allows selecting an interrupt handler for IOCBF3 at application runtime
    
  @Preconditions
    Pin Manager intializer called

  @Returns
    None.

  @Param
    InterruptHandler function pointer.

  @Example
    PIN_MANAGER_Initialize();
    IOCBF3_SetInterruptHandler(MyInterruptHandler);

*/
void IOCBF3_SetInterruptHandler(void (* InterruptHandler)(void));

/**
  @Summary
    Dynamic Interrupt Handler for IOCBF3 pin

  @Description
    This is a dynamic interrupt handler to be used together with the IOCBF3_SetInterruptHandler() method.
    This handler is called every time the IOCBF3 ISR is executed and allows any function to be registered at runtime.
    
  @Preconditions
    Pin Manager intializer called

  @Returns
    None.

  @Param
    None.

  @Example
    PIN_MANAGER_Initialize();
    IOCBF3_SetInterruptHandler(IOCBF3_InterruptHandler);

*/
extern void (*IOCBF3_InterruptHandler)(void);

/**
  @Summary
    Default Interrupt Handler for IOCBF3 pin

  @Description
    This is a predefined interrupt handler to be used together with the IOCBF3_SetInterruptHandler() method.
    This handler is called every time the IOCBF3 ISR is executed. 
    
  @Preconditions
    Pin Manager intializer called

  @Returns
    None.

  @Param
    None.

  @Example
    PIN_MANAGER_Initialize();
    IOCBF3_SetInterruptHandler(IOCBF3_DefaultInterruptHandler);

*/
void IOCBF3_DefaultInterruptHandler(void);


/**
 * @Param
    none
 * @Returns
    none
 * @Description
    Interrupt on Change Handler for the IOCBF4 pin functionality
 * @Example
    IOCBF4_ISR();
 */
void IOCBF4_ISR(void);

/**
  @Summary
    Interrupt Handler Setter for IOCBF4 pin interrupt-on-change functionality

  @Description
    Allows selecting an interrupt handler for IOCBF4 at application runtime
    
  @Preconditions
    Pin Manager intializer called

  @Returns
    None.

  @Param
    InterruptHandler function pointer.

  @Example
    PIN_MANAGER_Initialize();
    IOCBF4_SetInterruptHandler(MyInterruptHandler);

*/
void IOCBF4_SetInterruptHandler(void (* InterruptHandler)(void));

/**
  @Summary
    Dynamic Interrupt Handler for IOCBF4 pin

  @Description
    This is a dynamic interrupt handler to be used together with the IOCBF4_SetInterruptHandler() method.
    This handler is called every time the IOCBF4 ISR is executed and allows any function to be registered at runtime.
    
  @Preconditions
    Pin Manager intializer called

  @Returns
    None.

  @Param
    None.

  @Example
    PIN_MANAGER_Initialize();
    IOCBF4_SetInterruptHandler(IOCBF4_InterruptHandler);

*/
extern void (*IOCBF4_InterruptHandler)(void);

/**
  @Summary
    Default Interrupt Handler for IOCBF4 pin

  @Description
    This is a predefined interrupt handler to be used together with the IOCBF4_SetInterruptHandler() method.
    This handler is called every time the IOCBF4 ISR is executed. 
    
  @Preconditions
    Pin Manager intializer called

  @Returns
    None.

  @Param
    None.

  @Example
    PIN_MANAGER_Initialize();
    IOCBF4_SetInterruptHandler(IOCBF4_DefaultInterruptHandler);

*/
void IOCBF4_DefaultInterruptHandler(void);



#endif // PIN_MANAGER_H
/**
 End of File
*/