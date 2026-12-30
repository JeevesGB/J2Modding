// FUN_004e4c1e at 004e4c1e

undefined4 __thiscall FUN_004e4c1e(int *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    uVar1 = 0x80070057;
  }
  else if (param_1[5] == 0) {
    iVar2 = FUN_00543191(-(uint)((int)((ulonglong)param_2 * 0xb80 >> 0x20) != 0) |
                         (uint)((ulonglong)param_2 * 0xb80));
    *param_1 = iVar2;
    if (iVar2 == 0) {
      uVar1 = 0x8007000e;
    }
    else {
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[1] = param_2;
      param_1[5] = 1;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0x800704df;
  }
  return uVar1;
}

