// FUN_008f7031 at 008f7031

undefined4 FUN_008f7031(ushort *param_1)

{
  int iVar1;
  
  if ((*param_1 & 0x83) == 0) {
    if ((*param_1 & 0x20) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x9a);
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 100);
  }
  if (((iVar1 != 0) && (iVar1 = FUN_008f5b14(iVar1), iVar1 != 0)) &&
     ((*(byte *)(iVar1 + 8) & 1) != 0)) {
    return 0;
  }
  return 1;
}

