// FUN_0084df03 at 0084df03

int __thiscall FUN_0084df03(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  (**(code **)(*param_1 + 0xc))(param_2);
  piVar4 = (int *)0x0;
  param_1[0x23] = 0;
  if (param_1 == (int *)0x10) {
    piVar2 = (int *)0x0;
    piVar3 = (int *)0x0;
  }
  else {
    piVar2 = param_1 + 0x22;
    piVar3 = param_1 + -1;
  }
  iVar1 = FUN_00848bf0(piVar3,param_1 + 0x24,5,piVar2);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_1 == (int *)0x10) {
    piVar2 = (int *)0x0;
    piVar3 = (int *)0x0;
  }
  else {
    piVar2 = param_1 + 0x22;
    piVar3 = param_1 + -1;
  }
  iVar1 = FUN_00848bf0(piVar3,(int)param_1 + 0x95,4,piVar2);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = param_1[0x2b];
  if ((iVar1 == 0) || (param_1[0x2c] - iVar1 >> 2 == 0)) goto LAB_0084dffa;
  if (param_1 == (int *)0x10) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar4 = param_1 + 0x22;
    piVar3 = param_1 + -1;
  }
  if (iVar1 == 0) {
    iVar5 = 0;
LAB_0084dfd7:
    _invalid_parameter_noinfo();
  }
  else {
    iVar5 = param_1[0x2c] - iVar1 >> 2;
    if (param_1[0x2c] - iVar1 >> 2 == 0) goto LAB_0084dfd7;
  }
  iVar1 = FUN_00848bf0(piVar3,param_1[0x2b],iVar5 * 4,piVar4);
  if (iVar1 < 0) {
    return iVar1;
  }
LAB_0084dffa:
  if (param_1 == (int *)0x10) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = param_1 + -1;
  }
  (**(code **)(*DAT_00a63f48 + 100))("FeedSetContextMessage",piVar4);
  param_1[0x23] = 1;
  return 0;
}

