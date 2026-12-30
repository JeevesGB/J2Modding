// FUN_0096c25d at 0096c25d

undefined4 FUN_0096c25d(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0093a0ae(DAT_00a6b0ac);
  if (iVar1 == 0) {
    uVar2 = FUN_0096c1ca(*(int *)(*(int *)(param_1 + 0x10) + 8) / -0x78);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  else {
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 0;
}

