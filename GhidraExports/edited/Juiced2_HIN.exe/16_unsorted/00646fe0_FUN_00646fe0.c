// FUN_00646fe0 at 00646fe0

undefined4 * FUN_00646fe0(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined2 *puVar9;
  short *psVar10;
  char *pcVar11;
  int iVar12;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  puVar7 = param_1 + 6;
  iVar4 = (int)param_2 - (int)param_1;
  iVar12 = 0x11;
  do {
    *(undefined1 *)puVar7 = *(undefined1 *)(iVar4 + (int)puVar7);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  puVar8 = (undefined1 *)((int)param_1 + 0x29);
  iVar12 = 0x20;
  do {
    *puVar8 = puVar8[iVar4];
    puVar8 = puVar8 + 1;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  puVar8 = (undefined1 *)((int)param_1 + 0x49);
  iVar12 = 0x20;
  do {
    *puVar8 = puVar8[iVar4];
    puVar8 = puVar8 + 1;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  puVar9 = (undefined2 *)((int)param_1 + 0x6a);
  iVar12 = 0x10;
  do {
    *puVar9 = *(undefined2 *)((int)puVar9 + iVar4);
    puVar9 = puVar9 + 1;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  pcVar11 = (char *)param_2[0x23];
  param_1[0x24] = param_1[0x23];
  iVar4 = 0;
  if (pcVar11 != (char *)0x0) {
    cVar1 = *pcVar11;
    while (cVar1 != '\0') {
      iVar4 = iVar4 + 1;
      cVar1 = pcVar11[iVar4];
    }
  }
  FUN_0040ca01();
  for (; (pcVar11 != (char *)0x0 && (cVar1 = *pcVar11, cVar1 != '\0')); pcVar11 = pcVar11 + 1) {
    if (param_1[0x24] == param_1[0x23] + param_1[0x25]) {
      FUN_0040ca01();
    }
    pcVar3 = (char *)param_1[0x24];
    param_1[0x24] = pcVar3 + 1;
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = cVar1;
    }
  }
  if (param_1[0x24] == param_1[0x23] + param_1[0x25]) {
    FUN_0040ca01();
  }
  puVar8 = (undefined1 *)param_1[0x24];
  param_1[0x24] = puVar8 + 1;
  if (puVar8 != (undefined1 *)0x0) {
    *puVar8 = 0;
  }
  psVar10 = (short *)param_2[0x27];
  param_1[0x28] = param_1[0x27];
  iVar4 = 0;
  if (psVar10 != (short *)0x0) {
    sVar2 = *psVar10;
    psVar5 = psVar10;
    while (sVar2 != 0) {
      psVar5 = psVar5 + 1;
      iVar4 = iVar4 + 1;
      sVar2 = *psVar5;
    }
  }
  FUN_0040c864(iVar4 + 1);
  for (; (psVar10 != (short *)0x0 && (sVar2 = *psVar10, sVar2 != 0)); psVar10 = psVar10 + 1) {
    iVar4 = param_1[0x29];
    if (param_1[0x28] == param_1[0x27] + iVar4 * 2) {
      uVar6 = ((uint)(iVar4 * 3) >> 1) + 1;
      if (iVar4 == 0) {
        uVar6 = 1;
      }
      FUN_0040c864(uVar6);
    }
    psVar5 = (short *)param_1[0x28];
    param_1[0x28] = psVar5 + 1;
    if (psVar5 != (short *)0x0) {
      *psVar5 = sVar2;
    }
  }
  iVar4 = param_1[0x29];
  if (param_1[0x28] == param_1[0x27] + iVar4 * 2) {
    uVar6 = ((uint)(iVar4 * 3) >> 1) + 1;
    if (iVar4 == 0) {
      uVar6 = 1;
    }
    FUN_0040c864(uVar6);
  }
  puVar9 = (undefined2 *)param_1[0x28];
  param_1[0x28] = puVar9 + 1;
  if (puVar9 != (undefined2 *)0x0) {
    *puVar9 = 0;
  }
  return param_1;
}

