// FUN_008491e5 at 008491e5

int __thiscall FUN_008491e5(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  (**(code **)(*param_1 + 0xc))(param_2);
  param_1[0x26] = 0;
  if (param_1 == (int *)0x10) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = param_1 + -1;
  }
  iVar1 = FUN_00848bf0(piVar2,param_1 + 0x22,1,0);
  if (-1 < iVar1) {
    if (param_1 == (int *)0x10) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = param_1 + -1;
    }
    iVar1 = FUN_00848bf0(piVar2,(int)param_1 + 0x89,1,0);
    if (-1 < iVar1) {
      if (param_1 == (int *)0x10) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = param_1 + -1;
      }
      (**(code **)(*DAT_00a63f48 + 100))("c_szTopologyMessageContext",piVar2);
      param_1[0x26] = 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}

