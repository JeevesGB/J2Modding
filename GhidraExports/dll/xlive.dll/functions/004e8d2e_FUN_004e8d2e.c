// FUN_004e8d2e at 004e8d2e

uint __thiscall FUN_004e8d2e(int param_1,undefined4 *param_2)

{
  uint uVar1;
  bool bVar2;
  int local_8;
  
  local_8 = 0;
  uVar1 = FUN_00538917(0xfe,0xfb,0xb0081,0xb0082,4,*(undefined4 *)(param_1 + 0x34),0,param_2);
  bVar2 = false;
  if (uVar1 == 0) {
    uVar1 = FUN_00538e9d(*param_2,&local_8);
    if (uVar1 == 0) {
      *(int *)(local_8 + 0x18) = param_1;
      FUN_004fe720(local_8);
      return 0;
    }
    Ordinal_5251(*param_2);
    *param_2 = 0;
    bVar2 = uVar1 == 0;
  }
  if (!bVar2 && -1 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  return uVar1;
}

