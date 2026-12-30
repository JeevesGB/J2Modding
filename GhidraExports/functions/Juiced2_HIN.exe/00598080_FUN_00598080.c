// FUN_00598080 at 00598080

char * FUN_00598080(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = __stricmp(param_1,"GAMEPAD_START");
  if (iVar1 == 0) {
    return (char *)0x0;
  }
  iVar1 = __stricmp(param_1,"GAMEPAD_BACK");
  if (iVar1 == 0) {
    return (char *)0x0;
  }
  iVar1 = __stricmp(param_1,"GAMEPAD_DPAD_LEFT");
  if (iVar1 == 0) {
    return (char *)0x0;
  }
  iVar1 = __stricmp(param_1,"GAMEPAD_DPAD_RIGHT");
  if (iVar1 == 0) {
    return (char *)0x0;
  }
  iVar1 = __stricmp(param_1,"GAMEPAD_DPAD_UP");
  if (iVar1 == 0) {
    return (char *)0x0;
  }
  iVar1 = __stricmp(param_1,"GAMEPAD_DPAD_DOWN");
  if (iVar1 == 0) {
    return (char *)0x0;
  }
  iVar1 = __stricmp(param_1,"GAMEPAD_LEFT_THUMB");
  if (iVar1 == 0) {
    return (char *)0x0;
  }
  iVar1 = __stricmp(param_1,"GAMEPAD_RIGHT_THUMB");
  if (iVar1 != 0) {
    iVar1 = __stricmp(param_1,"GAMEPAD_A");
    if (iVar1 == 0) {
      return (char *)0x0;
    }
    iVar1 = __stricmp(param_1,"GAMEPAD_B");
    if (iVar1 == 0) {
      return (char *)0x0;
    }
    iVar1 = __stricmp(param_1,"GAMEPAD_X");
    if (iVar1 == 0) {
      return (char *)0x0;
    }
    iVar1 = __stricmp(param_1,"GAMEPAD_Y");
    if (iVar1 != 0) {
      iVar1 = __stricmp(param_1,"GAMEPAD_LEFT_TRIGGER");
      if ((iVar1 != 0) && (iVar1 = __stricmp(param_1,"GAMEPAD_RIGHT_TRIGGER"), iVar1 != 0)) {
        iVar1 = __stricmp(param_1,"GAMEPAD_BLACK");
        if (iVar1 == 0) {
          return (char *)0x0;
        }
        iVar1 = __stricmp(param_1,"GAMEPAD_WHITE");
        if (iVar1 == 0) {
          return (char *)0x0;
        }
        iVar1 = __stricmp(param_1,"GAMEPAD_LEFT_THUMB_X");
        if ((((iVar1 != 0) && (iVar1 = __stricmp(param_1,"GAMEPAD_LEFT_THUMB_Y"), iVar1 != 0)) &&
            (iVar1 = __stricmp(param_1,"GAMEPAD_RIGHT_THUMB_X"), iVar1 != 0)) &&
           (iVar1 = __stricmp(param_1,"GAMEPAD_RIGHT_THUMB_Y"), iVar1 != 0)) {
          iVar1 = __stricmp(param_1,"GAMEPAD_LEFT_BUTTON");
          if (iVar1 == 0) {
            return (char *)0x0;
          }
          iVar1 = __stricmp(param_1,"GAMEPAD_RIGHT_BUTTON");
          if (iVar1 == 0) {
            return (char *)0x0;
          }
          uVar2 = FUN_00596eb0();
          if ((char)uVar2 != '\0') {
            return param_1;
          }
        }
      }
      return (char *)0x1;
    }
    return (char *)0x0;
  }
  return (char *)0x0;
}

