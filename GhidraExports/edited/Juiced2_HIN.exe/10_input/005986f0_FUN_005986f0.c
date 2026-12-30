// FUN_005986f0 at 005986f0

undefined4 * __thiscall FUN_005986f0(void *this,char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = __stricmp(param_1,"GAMEPAD_LEFT_THUMB_X");
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_00571ed0();
    puVar2 = (undefined4 *)FUN_0056e300(8,0x10,0,0,puVar2);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = CJETAnalogueControl_XInput_GamepadAxis::vftable;
      puVar2[1] = (int)this + 0x44;
      return puVar2;
    }
  }
  else {
    iVar1 = __stricmp(param_1,"GAMEPAD_LEFT_THUMB_Y");
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)FUN_00571ed0();
      puVar2 = (undefined4 *)FUN_0056e300(8,0x10,0,0,puVar2);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = CJETAnalogueControl_XInput_GamepadAxis::vftable;
        puVar2[1] = (int)this + 0x48;
        return puVar2;
      }
    }
    else {
      iVar1 = __stricmp(param_1,"GAMEPAD_RIGHT_THUMB_X");
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)FUN_00571ed0();
        puVar2 = (undefined4 *)FUN_0056e300(8,0x10,0,0,puVar2);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = CJETAnalogueControl_XInput_GamepadAxis::vftable;
          puVar2[1] = (int)this + 0x4c;
          return puVar2;
        }
      }
      else {
        iVar1 = __stricmp(param_1,"GAMEPAD_RIGHT_THUMB_Y");
        if (iVar1 == 0) {
          puVar2 = (undefined4 *)FUN_00571ed0();
          puVar2 = (undefined4 *)FUN_0056e300(8,0x10,0,0,puVar2);
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = CJETAnalogueControl_XInput_GamepadAxis::vftable;
            puVar2[1] = (int)this + 0x50;
            return puVar2;
          }
        }
        else {
          iVar1 = __stricmp(param_1,"GAMEPAD_LEFT_TRIGGER");
          if (iVar1 == 0) {
            puVar2 = (undefined4 *)FUN_00571ed0();
            puVar2 = (undefined4 *)FUN_0056e300(8,0x10,0,0,puVar2);
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = CJETAnalogueControl_XInput_Gamepad2::vftable;
              puVar2[1] = (int)this + 0x54;
              return puVar2;
            }
          }
          else {
            iVar1 = __stricmp(param_1,"GAMEPAD_RIGHT_TRIGGER");
            if (iVar1 == 0) {
              puVar2 = (undefined4 *)FUN_00571ed0();
              puVar2 = (undefined4 *)FUN_0056e300(8,0x10,0,0,puVar2);
              if (puVar2 != (undefined4 *)0x0) {
                *puVar2 = CJETAnalogueControl_XInput_Gamepad2::vftable;
                puVar2[1] = (int)this + 0x58;
                return puVar2;
              }
            }
          }
        }
      }
    }
  }
  return (undefined4 *)0x0;
}

