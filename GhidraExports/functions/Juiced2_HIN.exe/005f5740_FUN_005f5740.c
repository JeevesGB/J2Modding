// FUN_005f5740 at 005f5740

void FUN_005f5740(int param_1)

{
  LONG *pLVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  int extraout_ECX_06;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  int iStack_4;
  
  uVar6 = 0;
  bVar9 = true;
  do {
    if (bVar9) {
      if ((&DAT_0079d7f0)[uVar6] != 0) {
        (&DAT_0079d7f0)[uVar6] = 0;
        goto LAB_005f5764;
      }
    }
    else {
LAB_005f5764:
      piVar7 = *(int **)(*(int *)(param_1 + 0x7a0) + 8);
      (**(code **)(*piVar7 + 0x104))(piVar7,uVar6,0);
    }
    uVar6 = uVar6 + 1;
    bVar9 = uVar6 < 0x10;
  } while ((int)uVar6 < 0x10);
  piVar7 = *(int **)(param_1 + 500);
  if (piVar7 != (int *)0x0) {
    FUN_00615370(piVar7);
    FUN_0056e3b0((int)piVar7);
    *(undefined4 *)(param_1 + 500) = 0;
  }
  iVar8 = DAT_007d472c;
  if (DAT_007d472c == 0) {
LAB_005f57c6:
    iVar8 = 0;
  }
  else {
    pLVar1 = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(pLVar1);
    if (*pLVar1 == -1) {
      InterlockedDecrement(pLVar1);
      goto LAB_005f57c6;
    }
  }
  FUN_005f7780(0);
  if (iVar8 != 0) {
    InterlockedDecrement((LONG *)(iVar8 + 4));
  }
  iVar8 = DAT_007d472c;
  if (DAT_007d472c == 0) {
    iVar8 = 0;
  }
  else {
    pLVar1 = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(pLVar1);
    if (*pLVar1 == -1) {
      InterlockedDecrement(pLVar1);
      iVar8 = 0;
    }
  }
  iStack_4 = iVar8;
  FUN_005f7930(&iStack_4,0);
  if (iVar8 != 0) {
    InterlockedDecrement((LONG *)(iVar8 + 4));
  }
  iVar8 = DAT_007d472c;
  piVar7 = DAT_007af9b0;
  piVar2 = DAT_007af9b4;
  if (DAT_007d472c != 0) {
    pLVar1 = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(pLVar1);
    piVar7 = DAT_007af9b0;
    piVar2 = DAT_007af9b4;
    if (*pLVar1 == -1) {
      InterlockedDecrement(pLVar1);
      iVar8 = 0;
      piVar7 = DAT_007af9b0;
      piVar2 = DAT_007af9b4;
    }
  }
  for (; piVar4 = DAT_007af9b4, piVar7 != DAT_007af9b4; piVar7 = piVar7 + 5) {
    DAT_007af9b4 = piVar2;
    if (*piVar7 != 0) {
      FUN_00617d30(*piVar7,0);
    }
    piVar2 = DAT_007af9b4;
    DAT_007af9b4 = piVar4;
  }
  DAT_007af9b4 = piVar2;
  if (iVar8 != 0) {
    InterlockedDecrement((LONG *)(iVar8 + 4));
  }
  iVar8 = DAT_007d472c;
  if (DAT_007d472c == 0) {
LAB_005f5885:
    iVar8 = 0;
    piVar7 = DAT_007af99c;
    piVar2 = DAT_007af9a0;
  }
  else {
    pLVar1 = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(pLVar1);
    piVar7 = DAT_007af99c;
    piVar2 = DAT_007af9a0;
    if (*pLVar1 == -1) {
      InterlockedDecrement(pLVar1);
      goto LAB_005f5885;
    }
  }
  for (; piVar4 = DAT_007af9a0, piVar7 != DAT_007af9a0; piVar7 = piVar7 + 5) {
    DAT_007af9a0 = piVar2;
    if (*piVar7 != 0) {
      FUN_0060e6c0(*piVar7,0);
    }
    piVar2 = DAT_007af9a0;
    DAT_007af9a0 = piVar4;
  }
  DAT_007af9a0 = piVar2;
  if (iVar8 != 0) {
    InterlockedDecrement((LONG *)(iVar8 + 4));
  }
  piVar7 = &DAT_007afde0;
  do {
    piVar2 = (int *)*piVar7;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *piVar7 = 0;
    }
    iVar8 = DAT_007d472c;
    piVar7 = piVar7 + 7;
  } while ((int)piVar7 < 0x7b1d60);
  piVar7 = DAT_007af964;
  piVar2 = DAT_007af968;
  if (DAT_007d472c != 0) {
    pLVar1 = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(pLVar1);
    piVar7 = DAT_007af964;
    piVar2 = DAT_007af968;
    if (*pLVar1 == -1) {
      InterlockedDecrement(pLVar1);
      iVar8 = 0;
      piVar7 = DAT_007af964;
      piVar2 = DAT_007af968;
    }
  }
  for (; piVar4 = DAT_007af968, piVar7 != DAT_007af968; piVar7 = piVar7 + 5) {
    DAT_007af968 = piVar2;
    if (*piVar7 != 0) {
      FUN_0061fe90(*piVar7,0);
    }
    piVar2 = DAT_007af968;
    DAT_007af968 = piVar4;
  }
  DAT_007af968 = piVar2;
  if (iVar8 != 0) {
    InterlockedDecrement((LONG *)(iVar8 + 4));
  }
  iVar8 = DAT_007d472c;
  iVar5 = param_1;
  if (*(int *)(param_1 + 0x1d8) != 0) {
    if (DAT_007d472c == 0) {
      iVar8 = 0;
    }
    else {
      pLVar1 = (LONG *)(DAT_007d472c + 4);
      InterlockedIncrement(pLVar1);
      if (*pLVar1 == -1) {
        InterlockedDecrement(pLVar1);
        iVar8 = 0;
      }
    }
    FUN_0061fe90(*(int *)(param_1 + 0x1d8),0);
    iVar5 = extraout_ECX;
    if (iVar8 != 0) {
      InterlockedDecrement((LONG *)(iVar8 + 4));
      iVar5 = extraout_ECX_00;
    }
  }
  iVar8 = DAT_007d472c;
  if (*(int *)(param_1 + 0x1dc) != 0) {
    if (DAT_007d472c == 0) {
      iVar8 = 0;
    }
    else {
      pLVar1 = (LONG *)(DAT_007d472c + 4);
      InterlockedIncrement(pLVar1);
      if (*pLVar1 == -1) {
        InterlockedDecrement(pLVar1);
        iVar8 = 0;
      }
    }
    FUN_0061fe90(*(int *)(param_1 + 0x1dc),0);
    iVar5 = extraout_ECX_01;
    if (iVar8 != 0) {
      InterlockedDecrement((LONG *)(iVar8 + 4));
      iVar5 = extraout_ECX_02;
    }
  }
  iVar8 = DAT_007d472c;
  if (DAT_007d472c != 0) {
    pLVar1 = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(pLVar1);
    iVar3 = DAT_007a0ce0;
    iVar5 = extraout_ECX_03;
    if (*pLVar1 != -1) goto joined_r0x005f59f5;
    InterlockedDecrement(pLVar1);
    iVar5 = extraout_ECX_04;
  }
  iVar8 = 0;
  iVar3 = DAT_007a0ce0;
joined_r0x005f59f5:
  for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x34)) {
  }
  if (iVar8 != 0) {
    InterlockedDecrement((LONG *)(iVar8 + 4));
    iVar5 = extraout_ECX_05;
  }
  if (DAT_007a0dfc != 0) {
    FUN_006084b0();
    iVar5 = extraout_ECX_06;
  }
  FUN_0059b110(iVar5);
  for (iVar8 = DAT_007a0e18; iVar8 != 0; iVar8 = *(int *)(iVar8 + 4)) {
  }
  FUN_004320d2();
  FUN_00610960();
  return;
}

