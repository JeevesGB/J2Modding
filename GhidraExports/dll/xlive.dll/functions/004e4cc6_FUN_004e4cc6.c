// FUN_004e4cc6 at 004e4cc6

uint __thiscall FUN_004e4cc6(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  bool bVar2;
  int local_8;
  
  local_8 = 0;
  uVar1 = FUN_00538917(0xfe,0xfb,0xb0055,0xb0056,4,param_2,0,param_3);
  bVar2 = false;
  if (uVar1 == 0) {
    uVar1 = FUN_00538e9d(*param_3,&local_8);
    if (uVar1 == 0) {
      *(undefined4 *)(local_8 + 0x18) = param_1;
      FUN_004fe720(local_8);
      return 0;
    }
    Ordinal_5251(*param_3);
    *param_3 = 0;
    bVar2 = uVar1 == 0;
  }
  if (!bVar2 && -1 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  return uVar1;
}

