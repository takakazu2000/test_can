#include "can.h"
#include "typedef.h"

void canData_to_carInfo_100(CarInfo100 *carInfo100, CanData canData) {
  carInfo100->power = canData.data[0];
  carInfo100->dir = (canData.data[1] & POS_DIR) != 0;
  carInfo100->horn = (canData.data[1] & POS_HORN) != 0;
  carInfo100->brake = (canData.data[1] & POS_BRAKE) != 0;
  carInfo100->highbeam = (canData.data[1] & POS_HIGHBEAM) != 0;
}

void canData_to_carInfo_101(CarInfo101 *carInfo101, CanData canData) {
  carInfo101->steer = canData.data[0];
  carInfo101->headlight =
      (unsigned char)((canData.data[1] & POS_HEADLIGHT) >> 0);
  carInfo101->ignition = (canData.data[1] & POS_IGNITION) >> 2;
  carInfo101->winker_hazard = (canData.data[1] & POS_WINKER) >> 4;
  carInfo101->wiper = (canData.data[1] & POS_WIPER) >> 6;
}

void carInfo_to_canData_100(CanData *canData, CarInfo100 carInfo100) {
  canData->data[0] = carInfo100.power;
  canData->data[1] = (carInfo100.dir) | (carInfo100.horn << 1) |
                     (carInfo100.brake << 2) | (carInfo100.highbeam << 3);
}

void carInfo_to_canData_101(CanData *canData, CarInfo101 carInfo101) {
  canData->data[0] = carInfo101.steer;
  canData->data[1] = (carInfo101.headlight) | ((carInfo101.ignition) << 2) |
                     ((carInfo101.winker_hazard) << 4) |
                     ((carInfo101.wiper) << 6);
}

void can_recv_data_container(CarInfo100 *pCarInfo100 = nullptr,
                             CarInfo101 *pCarInfo101 = nullptr) {
  CanData canData;

  switch (canData.id) {
  case 0x100:
    canData_to_carInfo_100(pCarInfo100, canData);
    break;

  case 0x101:
    canData_to_carInfo_101(pCarInfo101, canData);
    break;

  default:
    // Unknown CAN ID
    break;
  }
}