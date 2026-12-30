// FUN_005f5a60 at 005f5a60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f5a60(int param_1)

{
  LONG *pLVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  int iStack_10;
  uint local_c;
  
  local_c = 0;
  do {
    while( true ) {
      piVar5 = *(int **)(*(int *)(param_1 + 0x7a0) + 8);
      iVar2 = (**(code **)(*piVar5 + 0x40))(piVar5,param_1 + 0x154);
      FUN_004320d2();
      FUN_005da930();
      if ((DAT_007b3710 != (int *)0x0) &&
         ((**(code **)(*DAT_007b3710 + 0x24))(), piVar5 = DAT_007b3710, DAT_007b3710 != (int *)0x0))
      {
        DAT_007b3710 = (int *)0x0;
        piVar5 = (int *)(*(int *)(piVar5[1] + 4) + 4 + (int)piVar5);
        uVar3 = InterlockedDecrement(piVar5 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      FUN_005f4140();
      piVar5 = *(int **)(*(int *)(param_1 + 0x7a0) + 8);
      iVar4 = (**(code **)(*piVar5 + 0x10))(piVar5);
      if (iVar4 != 0) break;
      FUN_004320d2();
      Sleep(0x10);
    }
  } while (iVar2 != 0);
  FUN_00614160(1);
  iVar2 = DAT_007d472c;
  pcVar6 = InterlockedDecrement_exref;
  if (DAT_007d472c != 0) {
    pLVar1 = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(pLVar1);
    pcVar6 = InterlockedDecrement_exref;
    if (*pLVar1 == -1) {
      InterlockedDecrement(pLVar1);
      iVar2 = 0;
    }
  }
  FUN_005f7780(1);
  if (iVar2 != 0) {
    (*pcVar6)(iVar2 + 4);
  }
  iVar2 = DAT_007d472c;
  if (DAT_007d472c == 0) {
    iVar2 = 0;
  }
  else {
    pLVar1 = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(pLVar1);
    if (*pLVar1 == -1) {
      (*pcVar6)(pLVar1);
      iVar2 = 0;
    }
  }
  iStack_10 = iVar2;
  FUN_005f7930(&iStack_10,1);
  if (iVar2 != 0) {
    (*pcVar6)(iVar2 + 4);
  }
  iVar2 = DAT_007d472c;
  if (DAT_007d472c == 0) {
    iVar2 = 0;
  }
  else {
    pLVar1 = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(pLVar1);
    if (*pLVar1 == -1) {
      (*pcVar6)(pLVar1);
      iVar2 = 0;
    }
  }
  FUN_005f78a0(1);
  if (iVar2 != 0) {
    (*pcVar6)(iVar2 + 4);
  }
  iVar2 = DAT_007d472c;
  if (DAT_007d472c == 0) {
    iVar2 = 0;
  }
  else {
    pLVar1 = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(pLVar1);
    if (*pLVar1 == -1) {
      (*pcVar6)(pLVar1);
      iVar2 = 0;
    }
  }
  FUN_005f7a70(1);
  if (iVar2 != 0) {
    (*pcVar6)(iVar2 + 4);
  }
  iVar2 = DAT_007d472c;
  if (DAT_007d472c == 0) {
    iVar2 = 0;
  }
  else {
    pLVar1 = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(pLVar1);
    if (*pLVar1 == -1) {
      (*pcVar6)(pLVar1);
      iVar2 = 0;
    }
  }
  FUN_005f79e0(1);
  if (iVar2 != 0) {
    (*pcVar6)(iVar2 + 4);
  }
  iVar2 = DAT_007d472c;
  if (*(int *)(param_1 + 0x1d8) != 0) {
    if (DAT_007d472c == 0) {
      iVar2 = 0;
    }
    else {
      pLVar1 = (LONG *)(DAT_007d472c + 4);
      InterlockedIncrement(pLVar1);
      if (*pLVar1 == -1) {
        (*pcVar6)(pLVar1);
        iVar2 = 0;
      }
    }
    FUN_0061fe90(*(int *)(param_1 + 0x1d8),1);
    if (iVar2 != 0) {
      (*pcVar6)(iVar2 + 4);
    }
  }
  iVar2 = DAT_007d472c;
  if (*(int *)(param_1 + 0x1dc) != 0) {
    if (DAT_007d472c == 0) {
      iVar2 = 0;
    }
    else {
      pLVar1 = (LONG *)(DAT_007d472c + 4);
      InterlockedIncrement(pLVar1);
      if (*pLVar1 == -1) {
        (*pcVar6)(pLVar1);
        iVar2 = 0;
      }
    }
    FUN_0061fe90(*(int *)(param_1 + 0x1dc),1);
    if (iVar2 != 0) {
      (*pcVar6)(iVar2 + 4);
    }
  }
  iVar2 = DAT_007d472c;
  if (DAT_007d472c == 0) {
    iVar2 = 0;
  }
  else {
    pLVar1 = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(pLVar1);
    if (*pLVar1 == -1) {
      (*pcVar6)(pLVar1);
      iVar2 = 0;
    }
  }
  iStack_10 = iVar2;
  FUN_005d1f40(&iStack_10);
  if (iVar2 != 0) {
    (*pcVar6)(iVar2 + 4);
  }
  *(undefined4 *)(param_1 + 0x1e0) = 1;
  *(undefined4 *)(param_1 + 0x1e4) = 1;
  *(undefined4 *)(param_1 + 0x1e8) = 1;
  *(undefined4 *)(param_1 + 0x1ec) = 1;
  *(undefined4 *)(param_1 + 0x1f0) = 1;
  for (iVar2 = DAT_007a0e1c; iVar4 = DAT_007a0e18, iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    FUN_006109c0();
  }
  for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 4)) {
    FUN_006107e0();
  }
  piVar5 = FUN_00571db0();
  piVar5 = (int *)FUN_0056e300(0xb4,0x10,0,0,piVar5);
  iVar2 = DAT_007d472c;
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
    iVar2 = iStack_10;
    goto LAB_005f5e04;
  }
  local_c = 1;
  if (DAT_007d472c == 0) {
LAB_005f5deb:
    iVar2 = 0;
  }
  else {
    pLVar1 = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(pLVar1);
    if (*pLVar1 == -1) {
      InterlockedDecrement(pLVar1);
      goto LAB_005f5deb;
    }
  }
  iStack_10 = iVar2;
  piVar5 = FUN_00614270(piVar5,&iStack_10);
LAB_005f5e04:
  *(int **)(param_1 + 500) = piVar5;
  if (((local_c & 1) != 0) && (iVar2 != 0)) {
    InterlockedDecrement((LONG *)(iVar2 + 4));
  }
  FUN_005f5e60();
  _DAT_007811d8 = 0xbf800000;
  if (DAT_007a0dfc != 0) {
    FUN_00608510();
  }
  FUN_0059b0f0();
  return;
}

