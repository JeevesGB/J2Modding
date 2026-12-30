// FUN_00476d41 at 00476d41

void FUN_00476d41(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) && (uVar2 = 0, *(int *)(iVar1 + 0x104) - *(int *)(iVar1 + 0x100) >> 3 != 0)) {
    do {
      iVar1 = FUN_005b7c00(uVar2);
      if (*(int *)(iVar1 + 4) != 0) {
        FUN_0040d768(*(int *)(iVar1 + 4));
        FUN_0040d741(*(int *)(iVar1 + 4));
        FUN_00476d41(iVar1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(*(int *)(param_1 + 4) + 0x104) -
                            *(int *)(*(int *)(param_1 + 4) + 0x100) >> 3));
  }
  return;
}

