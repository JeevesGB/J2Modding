// FUN_0051ff98 at 0051ff98

void FUN_0051ff98(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0xe4);
  *piVar1 = *piVar1 + -1;
  iVar2 = *(int *)(param_1 + 0x94 + *piVar1 * 4);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x48) == 0) {
      FUN_00548630();
    }
    FUN_005629a0(*(void **)(iVar2 + 0x48),1.0,0.0,0);
    FUN_0047f22c(iVar2 + 0x5c);
  }
  piVar1 = (int *)(param_1 + 0xc0 + param_2 * 4);
  *piVar1 = *piVar1 + 1;
  return;
}

