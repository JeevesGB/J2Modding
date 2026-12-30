// FUN_00959c05 at 00959c05

bool __fastcall FUN_00959c05(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 >= 1) {
    *(int *)(param_1 + 8) = iVar1 + -1;
    *(int *)(param_1 + 0xc) = (*(int *)(param_1 + 0xc) + 1) % *(int *)(param_1 + 4);
  }
  return iVar1 < 1;
}

