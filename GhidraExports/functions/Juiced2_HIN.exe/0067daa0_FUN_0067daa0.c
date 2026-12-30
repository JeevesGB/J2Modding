// FUN_0067daa0 at 0067daa0

void FUN_0067daa0(undefined4 *param_1)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char cVar6;
  undefined4 *unaff_ESI;
  
  DAT_007a0fc4 = DAT_007a0fc4 + 1;
  unaff_ESI[0x49] = 0;
  unaff_ESI[0x4a] = 0;
  unaff_ESI[0x4b] = 0;
  *unaff_ESI = *param_1;
  cVar6 = *(char *)(param_1 + 1);
  pcVar1 = (char *)(unaff_ESI + 1);
  pcVar4 = pcVar1;
  if (cVar6 != '\0') {
    do {
      *pcVar4 = cVar6;
      cVar6 = pcVar4[(int)param_1 + (5 - (int)pcVar1)];
      pcVar4 = pcVar4 + 1;
    } while (cVar6 != '\0');
  }
  *pcVar4 = '\0';
  cVar6 = *(char *)(param_1 + 0x19);
  pcVar1 = (char *)(unaff_ESI + 0x19);
  pcVar4 = pcVar1;
  if (cVar6 != '\0') {
    do {
      *pcVar4 = cVar6;
      cVar6 = pcVar4[(int)param_1 + (0x65 - (int)pcVar1)];
      pcVar4 = pcVar4 + 1;
    } while (cVar6 != '\0');
  }
  *pcVar4 = '\0';
  cVar6 = *(char *)(param_1 + 0x31);
  pcVar1 = (char *)(unaff_ESI + 0x31);
  pcVar4 = pcVar1;
  if (cVar6 != '\0') {
    do {
      *pcVar4 = cVar6;
      cVar6 = pcVar4[(int)param_1 + (0xc5 - (int)pcVar1)];
      pcVar4 = pcVar4 + 1;
    } while (cVar6 != '\0');
  }
  *pcVar4 = '\0';
  iVar3 = param_1[0x49];
  if (iVar3 != unaff_ESI[0x49]) {
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 0xc + iVar3));
    }
    iVar3 = unaff_ESI[0x49];
    unaff_ESI[0x49] = param_1[0x49];
    if (iVar3 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
      uVar5 = InterlockedDecrement(piVar2 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  iVar3 = param_1[0x4a];
  if (iVar3 != unaff_ESI[0x4a]) {
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 0xc + iVar3));
    }
    iVar3 = unaff_ESI[0x4a];
    unaff_ESI[0x4a] = param_1[0x4a];
    if (iVar3 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
      uVar5 = InterlockedDecrement(piVar2 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  iVar3 = param_1[0x4b];
  if (iVar3 != unaff_ESI[0x4b]) {
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 0xc + iVar3));
    }
    iVar3 = unaff_ESI[0x4b];
    unaff_ESI[0x4b] = param_1[0x4b];
    if (iVar3 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
      uVar5 = InterlockedDecrement(piVar2 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return;
}

