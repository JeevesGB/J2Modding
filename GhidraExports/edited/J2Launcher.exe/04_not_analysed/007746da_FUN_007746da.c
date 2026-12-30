// FUN_007746da at 007746da

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

bool FUN_007746da(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  
  if (param_1[1] != 0x18) {
    return false;
  }
  iVar3 = param_1[2];
  iVar4 = *param_1;
  iVar5 = 0;
  if (iVar4 < 0xd) {
    return false;
  }
  param_1 = (int *)0x0;
  do {
    if ((param_1 == (int *)0x6) &&
       (((cVar7 = *(char *)(iVar5 + iVar3), cVar7 == 'Z' || (cVar7 == '+')) || (cVar7 == '-'))))
    break;
    cVar7 = *(char *)(iVar5 + iVar3);
    if (cVar7 < '0') {
      return false;
    }
    if ('9' < cVar7) {
      return false;
    }
    if (iVar4 < iVar5 + 1) {
      return false;
    }
    cVar2 = *(char *)(iVar5 + 1 + iVar3);
    if (cVar2 < '0') {
      return false;
    }
    if ('9' < cVar2) {
      return false;
    }
    iVar5 = iVar5 + 2;
    iVar6 = cVar2 + -0x30 + (cVar7 + -0x30) * 10;
    if (iVar4 < iVar5) {
      return false;
    }
    if (iVar6 < *(int *)(&DAT_00b291ec + (int)param_1 * 4)) {
      return false;
    }
    if (*(int *)(&DAT_00b29210 + (int)param_1 * 4) < iVar6) {
      return false;
    }
    param_1 = (int *)((int)param_1 + 1);
  } while ((int)param_1 < 7);
  if (*(char *)(iVar5 + iVar3) == '.') {
    iVar6 = iVar5 + 1;
    if (iVar4 < iVar6) {
      return false;
    }
    cVar7 = *(char *)(iVar6 + iVar3);
    iVar5 = iVar6;
    if (cVar7 < '0') {
      return false;
    }
    do {
      if (('9' < cVar7) || (iVar4 < iVar5)) break;
      iVar5 = iVar5 + 1;
      cVar7 = *(char *)(iVar5 + iVar3);
    } while ('/' < cVar7);
    if (iVar6 == iVar5) {
      return false;
    }
  }
  cVar7 = *(char *)(iVar5 + iVar3);
  if (cVar7 == 'Z') {
    iVar6 = iVar5 + 1;
  }
  else if ((cVar7 == '+') || (iVar6 = iVar5, cVar7 == '-')) {
    iVar6 = iVar5 + 1;
    if (iVar4 < iVar5 + 5) {
      return false;
    }
    iVar5 = 0;
    do {
      cVar7 = *(char *)(iVar6 + iVar3);
      if (cVar7 < '0') {
        return false;
      }
      if ('9' < cVar7) {
        return false;
      }
      cVar2 = *(char *)(iVar6 + 1 + iVar3);
      if (cVar2 < '0') {
        return false;
      }
      if ('9' < cVar2) {
        return false;
      }
      iVar1 = cVar2 + -0x30 + (cVar7 + -0x30) * 10;
      if (iVar1 < *(int *)((int)&DAT_00b29208 + iVar5)) {
        return false;
      }
      if (*(int *)((int)&DAT_00b2922c + iVar5) < iVar1) {
        return false;
      }
      iVar5 = iVar5 + 4;
      iVar6 = iVar6 + 2;
    } while (iVar5 < 8);
  }
  return iVar6 == iVar4;
}

