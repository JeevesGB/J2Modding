// FUN_0076328f at 0076328f

undefined4 FUN_0076328f(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
     (iVar1 = *(int *)(param_1 + 0x20), iVar1 != 0)) {
    if ((*(byte *)(param_1 + 0x15) & 2) != 0) {
      *(undefined4 *)(iVar1 + 4) = 0;
    }
    FUN_00769cc5(iVar1);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return 1;
}

