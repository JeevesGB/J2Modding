// FUN_0088c577 at 0088c577

void __fastcall FUN_0088c577(int param_1)

{
  int iVar1;
  
  while (*(int *)(param_1 + 8) != 0) {
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + 0xc);
    FUN_005431b5(iVar1);
  }
  return;
}

