// FUN_0077491d at 0077491d

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

bool FUN_0077491d(int *param_1)

{
  int iVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  if (param_1[1] != 0x17) {
    return false;
  }
  iVar4 = param_1[2];
  iVar5 = *param_1;
  iVar6 = 0;
  if (iVar5 < 0xb) {
LAB_00774a4a:
    bVar8 = false;
  }
  else {
    param_1 = (int *)0x0;
    do {
      if ((param_1 == (int *)0x5) &&
         (((cVar2 = *(char *)(iVar6 + iVar4), cVar2 == 'Z' || (cVar2 == '+')) || (cVar2 == '-'))))
      break;
      cVar2 = *(char *)(iVar6 + iVar4);
      if ((cVar2 < '0') || ('9' < cVar2)) goto LAB_00774a4a;
      if ((iVar5 < iVar6 + 1) ||
         ((cVar3 = *(char *)(iVar6 + 1 + iVar4), cVar3 < '0' || ('9' < cVar3)))) goto LAB_00774a4a;
      iVar6 = iVar6 + 2;
      iVar7 = cVar3 + -0x30 + (cVar2 + -0x30) * 10;
      if ((iVar5 < iVar6) ||
         ((iVar7 < *(int *)(&DAT_00b29234 + (int)param_1 * 4) ||
          (*(int *)(&DAT_00b29254 + (int)param_1 * 4) < iVar7)))) goto LAB_00774a4a;
      param_1 = (int *)((int)param_1 + 1);
    } while ((int)param_1 < 6);
    cVar2 = *(char *)(iVar6 + iVar4);
    if (cVar2 == 'Z') {
      iVar7 = iVar6 + 1;
    }
    else if ((cVar2 == '+') || (iVar7 = iVar6, cVar2 == '-')) {
      iVar7 = iVar6 + 1;
      if (iVar5 < iVar6 + 5) goto LAB_00774a4a;
      iVar6 = 0;
      do {
        cVar2 = *(char *)(iVar7 + iVar4);
        if ((cVar2 < '0') || ('9' < cVar2)) goto LAB_00774a4a;
        cVar3 = *(char *)(iVar7 + 1 + iVar4);
        if ((cVar3 < '0') ||
           ((('9' < cVar3 ||
             (iVar1 = cVar3 + -0x30 + (cVar2 + -0x30) * 10,
             iVar1 < *(int *)((int)&DAT_00b2924c + iVar6))) ||
            (*(int *)((int)&DAT_00b2926c + iVar6) < iVar1)))) goto LAB_00774a4a;
        iVar6 = iVar6 + 4;
        iVar7 = iVar7 + 2;
      } while (iVar6 < 8);
    }
    bVar8 = iVar7 == iVar5;
  }
  return bVar8;
}

