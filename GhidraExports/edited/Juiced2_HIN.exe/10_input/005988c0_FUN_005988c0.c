// FUN_005988c0 at 005988c0

undefined4 __fastcall FUN_005988c0(int *param_1)

{
  int iVar1;
  
  if (*(int *)(DAT_007a0c80 + 0x34) == 0) {
    iVar1 = (**(code **)(*param_1 + 0x2c))();
    if ((iVar1 == 0) || ((*(byte *)(param_1 + 0xe) & 0x10) == 0)) {
      return 0;
    }
  }
  return 1;
}

