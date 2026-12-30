// FUN_0094fdfb at 0094fdfb

void __thiscall FUN_0094fdfb(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa4) + -1;
  if ((param_2 & 4) != 0) {
    iVar1 = FUN_0094d8cd(*(int *)(param_1 + 0xa4));
  }
  FUN_0094fcbd(iVar1,param_2 >> 1 & 1);
  return;
}

