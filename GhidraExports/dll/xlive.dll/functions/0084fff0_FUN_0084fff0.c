// FUN_0084fff0 at 0084fff0

int __thiscall FUN_0084fff0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  (**(code **)(*param_1 + 0xc))(param_2);
  param_1[0x23] = 0;
  if (param_1 == (int *)0x10) {
    piVar3 = (int *)0x0;
    piVar1 = (int *)0x0;
  }
  else {
    piVar3 = param_1 + 0x22;
    piVar1 = param_1 + -1;
  }
  iVar2 = FUN_00848bf0(piVar1,param_1 + 0x24,1,piVar3);
  if (-1 < iVar2) {
    param_1[0x23] = 1;
    iVar2 = 0;
  }
  return iVar2;
}

