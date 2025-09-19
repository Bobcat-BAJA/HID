
#include "mcc_generated_files/mcc.h"


//LED STUFF
 // Assuming RC4 is your LED data pin

/*
                         Main application
 */

//void LCD_Control();
void CAN_Test();
//CAN_MSG_OBJ msg;

void main(void)
{
    // Initializations
    INTERRUPT_GlobalInterruptEnable();

    SYSTEM_Initialize();
    
    //msg.msgId = 0x100;
    //msg.field.formatType = CAN_FD_FORMAT;
    //msg.field.brs = CAN_NON_BRS_MODE;
    //msg.field.frameType = CAN_FRAME_DATA;
    //msg.field.idType = CAN_FRAME_STD;
    //msg.field.dlc = DLC_8;
    
    __delay_ms(2000);
    
    while (1)
        
    {   
       //Differential Control
      get_switch_state();  //Yellow if undefined 
       //Use if in undefined state        
       // change_dif_state(open);
        
       
        //Gather Shock Travel Measurements           
        
       
         //CANBUS COMMUNICATION
            //Package Array of Data
        
            //Send Data
        
       
        //Call LCD Display
       //LCD_Control();
      //CAN_Test();
      
      __delay_ms(500);  // Small delay
      //ledtest();
       
    }
}

void CAN_Test(){

    uint8_t data[8];
    msg.data = data;
    if(CAN_TX_FIFO_AVAILABLE == (CAN1_TransmitFIFOStatusGet(CAN1_TX_TXQ) & CAN_TX_FIFO_AVAILABLE))
        {
            CAN1_Transmit(CAN1_TX_TXQ, &msg);
        }
    
}