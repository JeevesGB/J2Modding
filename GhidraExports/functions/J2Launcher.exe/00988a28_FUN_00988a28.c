// FUN_00988a28 at 00988a28

void __fastcall FUN_00988a28(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = *(int *)(param_1 + 4); iVar2 != *(int *)(param_1 + 8); iVar2 = iVar2 + 8) {
    iVar1 = *(int *)(param_1 + 0x1c) + *(int *)(iVar2 + 4) * 0x14;
    if (iVar1 != 0) {
      FUN_00988952(iVar1 + 8);
    }
  }
  return;
}

