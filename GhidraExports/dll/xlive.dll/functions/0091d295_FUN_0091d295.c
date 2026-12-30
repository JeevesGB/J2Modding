// FUN_0091d295 at 0091d295

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0091d295(int param_1,int param_2,int param_3,uint param_4,undefined4 param_5,int param_6,
            int param_7,undefined4 *param_8,undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_8 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    *param_8 = 0;
    if ((param_7 == 0) || (param_3 < -1)) {
      uVar1 = 0x80070057;
    }
    else if (param_1 == 0) {
      uVar1 = 0x80070057;
    }
    else if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
      uVar1 = FUN_0091fd5f();
      *(undefined4 *)(param_1 + 0x10) = uVar1;
      local_14 = FUN_0055efa6();
      local_10 = FUN_0055efa6();
      local_c = FUN_0055efa6();
      local_8 = FUN_0055efa6();
      if ((param_4 & 0x3f0000) == 0) {
        param_4 = param_4 | _DAT_00a69e6c;
      }
      uVar1 = FUN_0091d043(param_2,param_3,param_4,param_5,param_6 == 0,&local_14,param_8,param_9);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
    }
  }
  return uVar1;
}

