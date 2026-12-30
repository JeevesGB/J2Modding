// FUN_0094db82 at 0094db82

undefined4 __thiscall FUN_0094db82(int param_1,byte param_2)

{
  undefined4 uVar1;
  
  if ((param_2 & 4) == 0) {
    if (*(int *)(param_1 + 200) != 0) {
      FUN_0094c879();
    }
    if (*(int *)(param_1 + 0xa8) == *(int *)(param_1 + 0xac)) {
      if (*(int *)(param_1 + 0xa4) < 1) goto LAB_0094db90;
      FUN_0094bf0f(*(int *)(param_1 + 0xa4) + -1,1);
    }
    else {
      FUN_0094be82();
    }
    uVar1 = 1;
  }
  else {
LAB_0094db90:
    uVar1 = 0;
  }
  return uVar1;
}

