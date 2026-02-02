#ifndef _TYPEDEF_H_
#define _TYPEDEF_H_

typedef enum DirState {
  DIR_FORWARD,
  DIR_BACKWARD,
} DirState;

typedef enum HornState {
  HORN_OFF,
  HORN_ON,
} HornState;

typedef enum BrakeState {
  BRAKE_OFF,
  BRAKE_ON,
} BrakeState;

typedef enum HighbeamState {
  HIGHBEAM_OFF,
  HIGHBEAM_ON,
} HighbeamState;

typedef enum WiperState {
  WIPER_OFF,
  WIPER_INTERVAL,
  WIPER_SLOW,
  WIPER_FAST,
} WiperState;

typedef enum IgnitionState {
  IGNITION_OFF,
  IGNITION_ACC,
  IGNITION_ON,
} IgnitionState;

typedef enum WinkerHazardState {
  WINKER_OFF,
  WINKER_LEFT,
  WINKER_RIGHT,
  WINKER_HAZARD,
} WinkerHazardState;

typedef enum HeadlightState {
  HEADLIGHT_OFF,
  HEADLIGHT_LOW,
  HEADLIGHT_HIGH,
} HeadlightState;

typedef struct CanData {
  unsigned long id;
  unsigned char len;
  unsigned char data[8];
} CanData;

typedef struct CarInfo100 {
  unsigned char power = 0;
  bool dir = DIR_FORWARD;
  bool horn = HORN_OFF;
  bool brake = BRAKE_OFF;
  bool highbeam = HIGHBEAM_OFF;
} CarInfo100;

typedef struct CarInfo101 {
  unsigned char steer = 0;
  unsigned char headlight = HEADLIGHT_OFF;
  unsigned char ignition = IGNITION_OFF;
  unsigned char winker_hazard = WINKER_OFF;
  unsigned char wiper = WIPER_OFF;
} CarInfo101;

#endif // _TYPEDEF_H_