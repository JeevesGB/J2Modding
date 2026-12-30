// FUN_0094e3a2 at 0094e3a2

int __fastcall FUN_0094e3a2(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 200) != 0) {
    FUN_0094c879();
  }
  if (((*(short **)(param_1 + 0x80) == (short *)0x0) || (**(short **)(param_1 + 0x80) == 0)) &&
     (*(int *)(param_1 + 0xa8) != *(int *)(param_1 + 0xac))) {
    iVar1 = FUN_0094e238();
    if (-1 < iVar1) {
      iVar1 = FUN_0094be82();
      return iVar1;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}

