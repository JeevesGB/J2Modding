// FUN_009b2e2f at 009b2e2f

void __thiscall FUN_009b2e2f(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x2e4);
  if ((int *)*piVar1 == piVar1) {
    FUN_009b7ef7();
  }
  else {
    iVar2 = *(int *)((-(uint)((int *)*piVar1 != piVar1) & (uint)*piVar1) + 0x2c);
    if ((iVar2 - param_2) - 2U < 0x80000000) {
      if (((*(byte *)(param_1 + 0xa0) & 2) == 0) || (*(int *)(param_1 + 0x9c) != iVar2)) {
        FUN_009b299c(iVar2,param_2);
      }
    }
    else {
      FUN_009b7ef7();
      *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) | 0x80;
    }
  }
  return;
}

