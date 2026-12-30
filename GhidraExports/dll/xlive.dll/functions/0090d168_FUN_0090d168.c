// FUN_0090d168 at 0090d168

undefined4 __thiscall FUN_0090d168(int param_1,int param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_2 + 8) = 1;
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xc) + 8;
  }
  **(int **)(param_2 + 0x10) = iVar1;
  return 0;
}

