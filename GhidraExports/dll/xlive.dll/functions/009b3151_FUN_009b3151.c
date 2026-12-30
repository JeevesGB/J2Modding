// FUN_009b3151 at 009b3151

undefined4 __thiscall FUN_009b3151(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    if ((*(byte *)(param_1 + 0x364) & 1) == 0) {
      FUN_009b7bea((*(int *)(param_1 + 0x168) - *(int *)(param_1 + 0x164)) + param_2,param_2);
    }
    else {
      FUN_009b7bd6(param_2);
    }
    InterlockedIncrement((LONG *)(*(int *)(param_1 + 0x158) + 4));
    uVar1 = *(undefined4 *)(param_1 + 0x158);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

