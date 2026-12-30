// FUN_008c1173 at 008c1173

void __fastcall FUN_008c1173(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1f0);
  if (iVar1 != -1) {
    Ordinal_5251(iVar1);
    *(int *)(param_1 + 0x1f0) = -1;
  }
  iVar1 = *(int *)(param_1 + 0x1ec);
  if (iVar1 != 0) {
    FUN_005383e9(iVar1,1);
    *(int *)(param_1 + 0x1ec) = 0;
  }
  return;
}

