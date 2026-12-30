// FUN_00642e10 at 00642e10

void FUN_00642e10(void)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int *unaff_ESI;
  bool bVar4;
  
  iVar3 = (**(code **)(*unaff_ESI + 0x3c))();
  if (iVar3 == 0) {
    iVar3 = unaff_ESI[0xc];
  }
  else {
    if (unaff_ESI[0xc] == 0) goto LAB_00642e3b;
    iVar3 = unaff_ESI[0xd];
  }
  if (iVar3 != 0) {
    return;
  }
LAB_00642e3b:
  if (*(int *)(unaff_ESI[10] + 0xc) == 0) {
    FUN_0063a250((int *)unaff_ESI[0x20]);
  }
  iVar3 = (**(code **)(*unaff_ESI + 0x3c))();
  if (iVar3 != 0) {
    bVar4 = DAT_007a0b9c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_007b5ae8);
    }
    iVar3 = *(int *)(unaff_ESI[0xb] + 0xc);
    if (bVar4) {
      LeaveCriticalSection(DAT_007b5ae8);
    }
    if (iVar3 == 0) {
      FUN_0063a250((int *)unaff_ESI[0x21]);
    }
  }
  if ((*(int *)(unaff_ESI[10] + 8) == 0) || (unaff_ESI[9] != 0)) {
    FUN_004320d2();
  }
  else {
    iVar3 = *(int *)(unaff_ESI[10] + 8);
    piVar1 = (int *)(iVar3 + 0xc);
    *piVar1 = *piVar1 + 1;
    piVar1 = *(int **)(iVar3 + 4);
    unaff_ESI[9] = *piVar1;
    unaff_ESI[8] = (int)(piVar1 + 1);
  }
  iVar3 = (**(code **)(*unaff_ESI + 0x3c))();
  if (iVar3 != 0) {
    bVar4 = DAT_007a0b9c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_007b5ae8);
    }
    if ((*(int *)(unaff_ESI[0xb] + 8) == 0) || (unaff_ESI[4] != 0)) {
      FUN_004320d2();
    }
    else {
      iVar3 = *(int *)(unaff_ESI[0xb] + 8);
      piVar1 = (int *)(iVar3 + 0xc);
      *piVar1 = *piVar1 + 1;
      unaff_ESI[4] = *(int *)(iVar3 + 4);
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_007b5ae8);
    }
  }
  pcVar2 = *(code **)(*unaff_ESI + 0x3c);
  unaff_ESI[0xc] = 1;
  iVar3 = (*pcVar2)();
  if (iVar3 != 0) {
    unaff_ESI[0xd] = 1;
  }
  return;
}

