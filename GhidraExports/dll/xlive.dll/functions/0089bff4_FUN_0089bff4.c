// FUN_0089bff4 at 0089bff4

void __fastcall FUN_0089bff4(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1d8);
  if (iVar1 != -1) {
    Ordinal_5251(iVar1);
    *(int *)(param_1 + 0x1d8) = -1;
  }
  iVar1 = *(int *)(param_1 + 0x1d4);
  if (iVar1 != 0) {
    FUN_005383e9(iVar1,1);
    *(int *)(param_1 + 0x1d4) = 0;
  }
  return;
}

