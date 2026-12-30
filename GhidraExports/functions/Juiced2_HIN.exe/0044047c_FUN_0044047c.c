// FUN_0044047c at 0044047c

void FUN_0044047c(void)

{
  char *pcVar1;
  
  if (DAT_00798794 == 0) {
    DAT_007987e4 = 1 - DAT_007987e4;
    if (DAT_007987e4 == 0) {
      pcVar1 = "CharacterDebugCloseUp";
    }
    else {
      pcVar1 = "CharacterDebug";
    }
  }
  else {
    DAT_007987ec = DAT_007987ec + 1;
    if (3 < DAT_007987ec) {
      DAT_007987ec = 0;
    }
    if (DAT_007987ec == 0) {
      pcVar1 = "DriverCam_RightProfile";
    }
    else if (DAT_007987ec == 1) {
      pcVar1 = "DriverCam_Windshield";
    }
    else if (DAT_007987ec == 2) {
      pcVar1 = "DriverCam_LeftWindow";
    }
    else if (DAT_007987ec == 3) {
      pcVar1 = "DriverCam_RightProfileCloseup";
    }
    else {
      if (DAT_007987ec != 5) {
        return;
      }
      pcVar1 = "DriverCam_Face";
    }
  }
  FUN_004152a3((void *)0x0,pcVar1,0,0,0);
  return;
}

