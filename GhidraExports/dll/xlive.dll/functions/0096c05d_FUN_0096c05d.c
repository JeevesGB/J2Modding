// FUN_0096c05d at 0096c05d

undefined4 __thiscall FUN_0096c05d(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_2 + 8) = 1;
  iVar1 = FUN_0093a0ae(DAT_00a6b0ac);
  if (iVar1 == 0) {
    iVar1 = FUN_0093ad3d(*param_1);
    if (iVar1 == 0) {
      FUN_0093accb(*param_1,DAT_00a6b0ac);
    }
  }
  return 0;
}

