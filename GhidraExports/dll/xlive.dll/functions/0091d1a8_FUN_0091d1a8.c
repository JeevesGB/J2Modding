// FUN_0091d1a8 at 0091d1a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0091d1a8(int param_1,short *param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            float *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  float *local_8;
  
  if (param_6 != (float *)0x0) {
    if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
      param_6[2] = *param_6;
      param_6[3] = param_6[1];
      return 0;
    }
    local_18 = FUN_0055efa6();
    local_14 = FUN_0055efa6();
    local_10 = FUN_0055efa6();
    local_8 = param_6 + 3;
    local_c = FUN_0055efa6();
    if (param_1 != 0) {
      if ((param_4 & 0x3f0000) == 0) {
        param_4 = param_4 | _DAT_00a69e6c;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
      uVar1 = FUN_0091cfbb(param_2,param_3,param_4,param_5,&local_18);
      uVar2 = FUN_0091fd5f();
      *(undefined4 *)(param_1 + 0x10) = uVar2;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
      *param_6 = (float)local_18;
      param_6[1] = (float)local_14;
      param_6[2] = (float)local_10;
      *local_8 = (float)local_c;
      return uVar1;
    }
  }
  return 0x80070057;
}

