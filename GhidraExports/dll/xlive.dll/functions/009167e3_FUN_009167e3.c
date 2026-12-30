// FUN_009167e3 at 009167e3

int __fastcall FUN_009167e3(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x68);
  if (iVar1 != 0) {
    return **(int **)(iVar1 + 0xc) + *(int *)(iVar1 + 0x10) * 2;
  }
  return 0;
}

