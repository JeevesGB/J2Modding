// FUN_00598260 at 00598260

undefined4 * __thiscall FUN_00598260(void *this,char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = __stricmp(param_1,"GAMEPAD_START");
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_00571ed0();
    puVar2 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,puVar2);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = CJETDigitalControl_XInput_Gamepad::vftable;
      puVar2[1] = (int)this + 0x38;
      puVar2[2] = 0x10;
      return puVar2;
    }
  }
  else {
    iVar1 = __stricmp(param_1,"GAMEPAD_BACK");
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)FUN_00571ed0();
      puVar2 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,puVar2);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = CJETDigitalControl_XInput_Gamepad::vftable;
        puVar2[1] = (int)this + 0x38;
        puVar2[2] = 0x20;
        return puVar2;
      }
    }
    else {
      iVar1 = __stricmp(param_1,"GAMEPAD_DPAD_LEFT");
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)FUN_00571ed0();
        puVar2 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,puVar2);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = CJETDigitalControl_XInput_Gamepad::vftable;
          puVar2[1] = (int)this + 0x38;
          puVar2[2] = 4;
          return puVar2;
        }
      }
      else {
        iVar1 = __stricmp(param_1,"GAMEPAD_DPAD_RIGHT");
        if (iVar1 == 0) {
          puVar2 = (undefined4 *)FUN_00571ed0();
          puVar2 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,puVar2);
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = CJETDigitalControl_XInput_Gamepad::vftable;
            puVar2[1] = (int)this + 0x38;
            puVar2[2] = 8;
            return puVar2;
          }
        }
        else {
          iVar1 = __stricmp(param_1,"GAMEPAD_DPAD_UP");
          if (iVar1 == 0) {
            puVar2 = (undefined4 *)FUN_00571ed0();
            puVar2 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,puVar2);
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = CJETDigitalControl_XInput_Gamepad::vftable;
              puVar2[1] = (int)this + 0x38;
              puVar2[2] = 1;
              return puVar2;
            }
          }
          else {
            iVar1 = __stricmp(param_1,"GAMEPAD_DPAD_DOWN");
            if (iVar1 == 0) {
              puVar2 = (undefined4 *)FUN_00571ed0();
              puVar2 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,puVar2);
              if (puVar2 != (undefined4 *)0x0) {
                *puVar2 = CJETDigitalControl_XInput_Gamepad::vftable;
                puVar2[1] = (int)this + 0x38;
                puVar2[2] = 2;
                return puVar2;
              }
            }
            else {
              iVar1 = __stricmp(param_1,"GAMEPAD_LEFT_THUMB");
              if (iVar1 == 0) {
                puVar2 = (undefined4 *)FUN_00571ed0();
                puVar2 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,puVar2);
                if (puVar2 != (undefined4 *)0x0) {
                  *puVar2 = CJETDigitalControl_XInput_Gamepad::vftable;
                  puVar2[1] = (int)this + 0x38;
                  puVar2[2] = 0x40;
                  return puVar2;
                }
              }
              else {
                iVar1 = __stricmp(param_1,"GAMEPAD_RIGHT_THUMB");
                if (iVar1 == 0) {
                  puVar2 = (undefined4 *)FUN_00571ed0();
                  puVar2 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,puVar2);
                  if (puVar2 != (undefined4 *)0x0) {
                    *puVar2 = CJETDigitalControl_XInput_Gamepad::vftable;
                    puVar2[1] = (int)this + 0x38;
                    puVar2[2] = 0x80;
                    return puVar2;
                  }
                }
                else {
                  iVar1 = __stricmp(param_1,"GAMEPAD_A");
                  if (iVar1 == 0) {
                    puVar2 = (undefined4 *)FUN_00571ed0();
                    puVar2 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,puVar2);
                    if (puVar2 != (undefined4 *)0x0) {
                      *puVar2 = CJETDigitalControl_XInput_Gamepad::vftable;
                      puVar2[1] = (int)this + 0x38;
                      puVar2[2] = 0x1000;
                      return puVar2;
                    }
                  }
                  else {
                    iVar1 = __stricmp(param_1,"GAMEPAD_B");
                    if (iVar1 == 0) {
                      puVar2 = (undefined4 *)FUN_00571ed0();
                      puVar2 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,puVar2);
                      if (puVar2 != (undefined4 *)0x0) {
                        *puVar2 = CJETDigitalControl_XInput_Gamepad::vftable;
                        puVar2[1] = (int)this + 0x38;
                        puVar2[2] = 0x2000;
                        return puVar2;
                      }
                    }
                    else {
                      iVar1 = __stricmp(param_1,"GAMEPAD_X");
                      if (iVar1 == 0) {
                        puVar2 = (undefined4 *)FUN_00571ed0();
                        puVar2 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,puVar2);
                        if (puVar2 != (undefined4 *)0x0) {
                          *puVar2 = CJETDigitalControl_XInput_Gamepad::vftable;
                          puVar2[1] = (int)this + 0x38;
                          puVar2[2] = 0x4000;
                          return puVar2;
                        }
                      }
                      else {
                        iVar1 = __stricmp(param_1,"GAMEPAD_Y");
                        if (iVar1 == 0) {
                          puVar2 = (undefined4 *)FUN_00571ed0();
                          puVar2 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,puVar2);
                          if (puVar2 != (undefined4 *)0x0) {
                            *puVar2 = CJETDigitalControl_XInput_Gamepad::vftable;
                            puVar2[1] = (int)this + 0x38;
                            puVar2[2] = 0x8000;
                            return puVar2;
                          }
                        }
                        else {
                          iVar1 = __stricmp(param_1,"GAMEPAD_LEFT_BUTTON");
                          if (iVar1 == 0) {
                            puVar2 = (undefined4 *)FUN_00571ed0();
                            puVar2 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,puVar2);
                            if (puVar2 != (undefined4 *)0x0) {
                              *puVar2 = CJETDigitalControl_XInput_Gamepad::vftable;
                              puVar2[1] = (int)this + 0x38;
                              puVar2[2] = 0x100;
                              return puVar2;
                            }
                          }
                          else {
                            iVar1 = __stricmp(param_1,"GAMEPAD_RIGHT_BUTTON");
                            if (iVar1 != 0) {
                              puVar2 = FUN_00596f00(param_1);
                              return puVar2;
                            }
                            puVar2 = (undefined4 *)FUN_00571ed0();
                            puVar2 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,puVar2);
                            if (puVar2 != (undefined4 *)0x0) {
                              *puVar2 = CJETDigitalControl_XInput_Gamepad::vftable;
                              puVar2[1] = (int)this + 0x38;
                              puVar2[2] = 0x200;
                              return puVar2;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (undefined4 *)0x0;
}

