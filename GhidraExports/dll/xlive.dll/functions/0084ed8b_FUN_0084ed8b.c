// FUN_0084ed8b at 0084ed8b

int __thiscall FUN_0084ed8b(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_retaddr;
  
  (**(code **)(*param_1 + 0xc))(param_2);
  param_1[0x2a] = 0;
  cVar1 = FUN_00844f92();
  if (cVar1 == -1) {
    FUN_0084ecd5();
    if (param_1 == (int *)0x10) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = param_1 + -1;
    }
    iVar2 = FUN_0083eb36(piVar3,&stack0x00000000);
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_008450e1(unaff_retaddr);
  }
  if (param_1 == (int *)0x10) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_1 + -1;
  }
  iVar2 = FUN_00848bf0(piVar3,param_1 + 0x24,9,0);
  if (-1 < iVar2) {
    param_1[-3] = (int)param_1 + 0x9d;
    param_1[-2] = 9;
    param_1[0x2a] = 2;
    iVar2 = 0;
  }
  return iVar2;
}

