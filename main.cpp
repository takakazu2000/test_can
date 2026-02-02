#include "can.h"
#include <stdio.h>

static const char *binstr(unsigned char value) {
  static char buf[256 * 9];
  static int initialized = 0;

  if (!initialized) {
    for (int i = 0; i < 256; ++i) {
      char *q = buf + i * 9;
      for (int j = 0; j < 8; ++j) {
        q[j] = (i & (128 >> j)) ? '1' : '0';
      }
      q[8] = '\0';   // ← 超重要（文字列終端）
    }
    initialized = 1;
  }
  return buf + value * 9;
}



int main(void) {
  CanData CanData_100 = {0x100, 2, {0x1, 0x1}};
  CanData CanData_101;
  CarInfo100 carInfo101;
  CarInfo100 carInfo100 = {255, DIR_BACKWARD, HORN_ON, BRAKE_ON, HIGHBEAM_ON};

  printf("---- CAN Data Container Example ----\n");
  printf("id :%X\n", CanData_100.id);
  printf("len:%d\n", CanData_100.len);

  printf("---- Before Conversion ----\n");
  carInfo_to_canData_100(&CanData_100, carInfo100);
  printf("%X\n", CanData_100.id);
  printf("%d\n", CanData_100.len);
  printf("%s\n", binstr(CanData_100.data[0]));
  printf("%s\n", binstr(CanData_100.data[1]));
  printf("power    :%d\n", carInfo100.power);
  printf("dir      :%d\n", carInfo100.dir);
  printf("horn     :%d\n", carInfo100.horn);
  printf("brake    :%d\n", carInfo100.brake);
  printf("highbeam :%d\n", carInfo100.highbeam);


  printf("---- After Conversion ----\n");
  canData_to_carInfo_100(&carInfo100, CanData_100);
  printf("%X\n", CanData_100.id);
  printf("%d\n", CanData_100.len);
  printf("%s\n", binstr(CanData_100.data[0]));
  printf("%s\n", binstr(CanData_100.data[1]));
  printf("power    :%d\n", carInfo100.power);
  printf("dir      :%d\n", carInfo100.dir);
  printf("horn     :%d\n", carInfo100.horn);
  printf("brake    :%d\n", carInfo100.brake);
  printf("highbeam :%d\n", carInfo100.highbeam);

  return 0;
}