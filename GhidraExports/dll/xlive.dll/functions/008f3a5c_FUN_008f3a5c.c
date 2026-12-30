// FUN_008f3a5c at 008f3a5c

void __thiscall FUN_008f3a5c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(param_3 + 0x28);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    FUN_008f1c73(param_2,param_3);
  }
  else {
    *(undefined4 *)(param_3 + 0x10) = param_1;
    uVar2 = FUN_008f38f2(param_2);
    *(undefined4 *)(param_3 + 0x14) = uVar2;
  }
  return;
}

