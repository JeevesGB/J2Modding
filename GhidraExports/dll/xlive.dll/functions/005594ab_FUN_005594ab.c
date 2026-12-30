// FUN_005594ab at 005594ab

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005594ab(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 *param_6)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a71358);
  if (DAT_00a71398 == 0) {
    FUN_00559032();
  }
  if ((DAT_00a713a4 == 0) && (local_8 = FUN_00559392(), DAT_00a713a4 == 0)) {
    *param_6 = DAT_00a7139c;
  }
  else {
    if (((param_1 == 5) || (param_1 == 3)) || (param_1 == 0xb)) {
      iVar1 = 0;
    }
    if (iVar1 != DAT_00a71370) {
      FUN_00558d05();
      DAT_00a71370 = iVar1;
      if (iVar1 == 0) {
        _DAT_00a71378 = 0x20;
        _DAT_00a7137c = 0x20;
        DAT_00a71390 = DAT_00a71380;
        DAT_00a71394 = DAT_00a71384;
        DAT_00a71380 = DAT_00a71388;
        DAT_00a71374 = 0x1000;
        DAT_00a71384 = DAT_00a7138c;
      }
      else {
        _DAT_00a71378 = 0x40;
        _DAT_00a7137c = 0x40;
        DAT_00a71388 = DAT_00a71380;
        DAT_00a7138c = DAT_00a71384;
        DAT_00a71380 = DAT_00a71390;
        DAT_00a71374 = 0x4000;
        DAT_00a71384 = DAT_00a71394;
      }
    }
    iVar1 = FUN_005591a7(param_1,param_2,param_4,param_5);
    if (iVar1 == 0) {
      if (DAT_00a713a8 < 3) {
        FUN_005592e9(param_1,param_2,param_3,param_4,param_5);
      }
      else {
        FUN_00558d34();
      }
    }
    else if (*(int *)(iVar1 + 0x14) == 1) {
      *param_6 = *(undefined4 *)(iVar1 + 0x44);
      goto LAB_005595e1;
    }
    *param_6 = DAT_00a7139c;
  }
LAB_005595e1:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a71358);
  return local_8;
}

