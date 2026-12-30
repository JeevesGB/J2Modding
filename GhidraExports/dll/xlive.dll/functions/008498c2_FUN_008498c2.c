// FUN_008498c2 at 008498c2

int __thiscall FUN_008498c2(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = param_2;
  FUN_00849840(param_2);
  if (param_1 == (int *)0x10) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_1 + -1;
  }
  iVar2 = FUN_0083eb36(piVar3,&param_2);
  if (-1 < iVar2) {
    FUN_008450e1(param_2);
    (**(code **)(*param_1 + 0xc))(uVar1);
    param_1[0x26] = 0;
    if (param_1 == (int *)0x10) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = param_1 + -1;
    }
    iVar2 = FUN_00848bf0(piVar3,param_1 + 0x22,1,0);
    if (-1 < iVar2) {
      if (param_1 == (int *)0x10) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = param_1 + -1;
      }
      iVar2 = FUN_00848bf0(piVar3,(int)param_1 + 0x89,1,0);
      if (-1 < iVar2) {
        if (param_1 == (int *)0x10) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = param_1 + -1;
        }
        iVar2 = FUN_00848bf0(piVar3,param_1 + 0x27,10,0);
        if (-1 < iVar2) {
          param_1[0x26] = 2;
          iVar2 = 0;
        }
      }
    }
  }
  return iVar2;
}

