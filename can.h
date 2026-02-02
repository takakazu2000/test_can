#ifndef _CAN_H_
#define _CAN_H_

#include "typedef.h"

#define CAN_ID_100 0x100
#define CAN_ID_101 0x101

#define CAN_MSGAVAIL 1

#define POS_DIR 0b00000001
#define POS_HORN 0b00000010
#define POS_BRAKE 0b00000100
#define POS_HIGHBEAM 0b00001000

#define POS_HEADLIGHT 0b00000011
#define POS_IGNITION 0b00001100
#define POS_WINKER 0b00110000
#define POS_WIPER 0b11000000

void CAN_Init();
void CAN_HandleMessages();

void canData_to_carInfo_100(CarInfo100 *carInfo100, CanData canData);
void canData_to_carInfo_101(CarInfo101 *carInfo101, CanData canData);
void carInfo_to_canData_100(CanData *canData, CarInfo100 carInfo100);
void carInfo_to_canData_101(CanData *canData, CarInfo101 carInfo101);

#endif // _CAN_H_