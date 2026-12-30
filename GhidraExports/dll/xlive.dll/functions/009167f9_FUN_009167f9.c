// FUN_009167f9 at 009167f9

int __fastcall FUN_009167f9(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 != 0) {
    return **(int **)(iVar1 + 0xc) + *(int *)(iVar1 + 0x10) * 2;
  }
  return 0;
}

