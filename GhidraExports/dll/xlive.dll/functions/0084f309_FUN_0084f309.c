// FUN_0084f309 at 0084f309

int __thiscall FUN_0084f309(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  
  (**(code **)(*param_1 + 0xc))(param_2);
  param_1[0x36] = 1;
  iVar1 = FUN_0084504b();
  if (iVar1 == 0) {
    param_1[0x36] = param_1[0x36] + 1;
    if ((param_1[0x33] != 0) && (param_1[0x34] - param_1[0x33] >> 3 != 0)) {
      param_1[0x36] = param_1[0x36] + 1;
    }
    if (*(int *)(param_1[0x29] + 4) != 0) {
      param_1[0x36] = param_1[0x36] + 1;
    }
  }
  if (param_1[0x23] == 0) {
    uVar3 = *(undefined4 *)(param_1[0x29] + 4);
    uVar2 = FUN_00845026(param_2,uVar3,&stack0x00000000);
    iVar1 = FUN_0084f1e4(uVar2,param_2,uVar3,register0x00000010);
    if (iVar1 < 0) {
      return iVar1;
    }
    FUN_00845073(0);
  }
  param_1[0x23] = 0;
  if (param_1 == (int *)0x10) {
    piVar4 = (int *)0x0;
    piVar5 = (int *)0x0;
  }
  else {
    piVar4 = param_1 + 0x22;
    piVar5 = param_1 + -1;
  }
  iVar1 = FUN_00848bf0(piVar5,param_1 + 0x24,5,piVar4);
  if (-1 < iVar1) {
    iVar1 = FUN_0084504b();
    if (iVar1 == 0) {
      if (param_1 == (int *)0x10) {
        piVar4 = (int *)0x0;
        piVar5 = (int *)0x0;
      }
      else {
        piVar4 = param_1 + 0x22;
        piVar5 = param_1 + -1;
      }
      iVar1 = FUN_00848bf0(piVar5,(int)param_1 + 0x95,10,piVar4);
      if (iVar1 < 0) {
        return iVar1;
      }
      if ((param_1[0x33] != 0) && (param_1[0x34] - param_1[0x33] >> 3 != 0)) {
        if (param_1 == (int *)0x10) {
          piVar4 = (int *)0x0;
          piVar5 = (int *)0x0;
        }
        else {
          piVar4 = param_1 + 0x22;
          piVar5 = param_1 + -1;
        }
        if (param_1[0x33] == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = param_1[0x34] - param_1[0x33] >> 3;
        }
        iVar1 = iVar1 * 8;
        uVar3 = FUN_0084d89d(0);
        iVar1 = FUN_00848bf0(piVar5,uVar3,iVar1,piVar4);
        if (iVar1 < 0) {
          return iVar1;
        }
      }
      iVar1 = param_1[0x29];
      if (*(int *)(iVar1 + 4) != 0) {
        if (param_1 == (int *)0x10) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = param_1 + 0x22;
        }
        iVar1 = FUN_00848bf0(iVar1,*(undefined4 *)(iVar1 + 0xc),*(int *)(iVar1 + 4),piVar5);
        if (iVar1 < 0) {
          return iVar1;
        }
      }
    }
    param_1[0x23] = 1;
    iVar1 = 0;
  }
  return iVar1;
}

