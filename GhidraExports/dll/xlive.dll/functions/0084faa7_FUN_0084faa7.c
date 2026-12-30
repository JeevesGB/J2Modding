// FUN_0084faa7 at 0084faa7

uint __thiscall FUN_0084faa7(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  
  (**(code **)(*param_1 + 0xc))(param_2);
  param_1[0x23] = 0;
  if (param_1 == (int *)0x10) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = param_1 + -1;
  }
  uVar1 = FUN_00848bf0(piVar2,param_1 + 0x24,5,0);
  if (-1 < (int)uVar1) {
    if (param_1 == (int *)0x10) {
      piVar4 = (int *)0x0;
      piVar2 = (int *)0x0;
    }
    else {
      piVar4 = param_1 + 0x22;
      piVar2 = param_1 + -1;
    }
    uVar1 = FUN_00848bf0(piVar2,(int)param_1 + 0x95,3,piVar4);
    if (-1 < (int)uVar1) {
      if (param_1 == (int *)0x10) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = param_1 + -1;
      }
      (**(code **)(*DAT_00a63f48 + 100))("FeedSetPropertiesMessage",piVar2);
      param_1[0x23] = 1;
      uVar3 = FUN_00845026();
      uVar1 = FUN_0084f03c(uVar3,param_2,0);
      uVar1 = uVar1 & (-1 < (int)uVar1) - 1;
    }
  }
  return uVar1;
}

