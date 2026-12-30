// FUN_008d295d at 008d295d

undefined4 __thiscall
FUN_008d295d(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0x80150003;
  if (param_5 == (undefined4 *)0x0) {
    local_8 = 0x80070057;
  }
  else {
    *param_5 = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
    if ((*param_1 & 8) != 0) {
      iVar1 = FUN_009703bc(param_2,param_3);
      if (iVar1 != 0) {
        iVar1 = FUN_00982758(iVar1,param_4);
        if (iVar1 != 0) {
          *param_5 = 1;
        }
        local_8 = 0;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  }
  return local_8;
}

