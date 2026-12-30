// FUN_00976d0d at 00976d0d

undefined4 FUN_00976d0d(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    uVar2 = FUN_00976c7b(param_1,iVar1);
    if (iVar1 != 0) {
      uVar2 = FUN_00976c42(iVar1);
    }
  }
  return uVar2;
}

