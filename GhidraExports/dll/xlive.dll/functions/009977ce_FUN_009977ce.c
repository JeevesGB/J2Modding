// FUN_009977ce at 009977ce

int __fastcall FUN_009977ce(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1 * 10 + -10 + *(int *)(param_1 + 8);
    *(int *)(param_1 + 4) = iVar1 + -1;
  }
  return iVar2;
}

