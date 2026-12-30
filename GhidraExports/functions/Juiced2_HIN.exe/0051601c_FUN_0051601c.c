// FUN_0051601c at 0051601c

undefined4 * FUN_0051601c(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  undefined2 *puVar11;
  
  puVar1 = param_1;
  param_1[0x1c] = 0;
  puVar4 = param_1 + 0x21;
  iVar10 = 0x18;
  do {
    FUN_0046d594(puVar4);
    puVar4 = puVar4 + 0x29b;
    iVar10 = iVar10 + -1;
  } while (-1 < iVar10);
  param_1[0x4145] = 0;
  param_1[0x4144] = 0;
  param_1[0x4146] = 0;
  piVar2 = FUN_00571db0();
  iVar10 = FUN_00401063(0x964,0x10,0,0,piVar2);
  if (iVar10 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0051979e();
  }
  *param_1 = uVar3;
  piVar2 = FUN_00571db0();
  uVar3 = FUN_00401063(0x3c,0x10,0,0,piVar2);
  param_1[2] = uVar3;
  piVar2 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_00401063(0x14,0x10,0,0,piVar2);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0;
    puVar4[2] = 0;
    puVar4[1] = 0;
    puVar4[4] = 0;
  }
  param_1[4] = puVar4;
  piVar2 = FUN_00571db0();
  iVar10 = FUN_00401063(0x964,0x10,0,0,piVar2);
  if (iVar10 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0051979e();
  }
  param_1[1] = uVar3;
  piVar2 = FUN_00571db0();
  uVar3 = FUN_00401063(0x3c,0x10,0,0,piVar2);
  param_1[3] = uVar3;
  piVar2 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_00401063(0x14,0x10,0,0,piVar2);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0;
    puVar4[2] = 0;
    puVar4[1] = 0;
    puVar4[4] = 0;
  }
  param_1[5] = puVar4;
  piVar2 = FUN_00571db0();
  uVar3 = FUN_00401063(1,0x10,0,0,piVar2);
  param_1[8] = uVar3;
  piVar2 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_00401063(0x54,0x10,0,0,piVar2);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    puVar4[0xe] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0xf] = 0;
    puVar4[0x10] = 0;
    puVar4[0x11] = 0;
    puVar4[0x12] = 0;
    puVar4[0x13] = 0;
    puVar4[0x14] = 0;
  }
  param_1[9] = puVar4;
  piVar2 = FUN_00571db0();
  puVar5 = (undefined4 *)FUN_00401063(0x10,0x10,0,0,piVar2);
  puVar4 = (undefined4 *)0x0;
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar4 = puVar5;
  }
  param_1[0xf] = puVar4;
  piVar2 = FUN_00571db0();
  puVar5 = (undefined4 *)FUN_00401063(8,0x10,0,0,piVar2);
  puVar4 = (undefined4 *)0x0;
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar4 = puVar5;
  }
  param_1[0x10] = puVar4;
  piVar2 = FUN_00571db0();
  iVar10 = FUN_00401063(0x18,0x10,0,0,piVar2);
  if (iVar10 == 0) {
    iVar10 = 0;
  }
  else {
    *(undefined4 *)(iVar10 + 0x14) = 0;
    *(undefined4 *)(iVar10 + 4) = 0;
    *(undefined4 *)(iVar10 + 8) = 0;
    *(undefined4 *)(iVar10 + 0xc) = 0;
    *(undefined4 *)(iVar10 + 0x10) = 0;
  }
  param_1[0x11] = iVar10;
  piVar2 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_00401063(0x24,0x10,0,0,piVar2);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[5] = 0;
    puVar4[4] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
  }
  param_1[0xe] = puVar4;
  piVar2 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_00401063(0x10,0x10,0,0,piVar2);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0;
    puVar4[2] = 0;
    puVar4[1] = 0;
  }
  param_1[0x12] = puVar4;
  piVar2 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_00401063(0x14,0x10,0,0,piVar2);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = 0;
    *puVar4 = 0;
    puVar4[2] = 0;
  }
  param_1[0x13] = puVar4;
  piVar2 = FUN_00571db0();
  iVar10 = FUN_00401063(0xa4,0x10,0,0,piVar2);
  if (iVar10 == 0) {
    iVar10 = 0;
  }
  else {
    puVar4 = (undefined4 *)(iVar10 + 4);
    iVar8 = 9;
    do {
      puVar4[1] = 0;
      *puVar4 = 0;
      puVar4[2] = 0;
      puVar4 = puVar4 + 4;
      iVar8 = iVar8 + -1;
    } while (-1 < iVar8);
  }
  param_1[10] = iVar10;
  piVar2 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_00401063(0x20,0x10,0,0,piVar2);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[4] = 0;
  }
  param_1[0xb] = puVar4;
  piVar2 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_00401063(0x18,0x10,0,0,piVar2);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    *puVar4 = 0;
  }
  param_1[0xc] = puVar4;
  piVar2 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_00401063(0xc,0x10,0,0,piVar2);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = 0;
    *puVar4 = 0;
  }
  param_1[0xd] = puVar4;
  piVar2 = FUN_00571db0();
  iVar10 = FUN_00401063(0x1b0,0x10,0,0,piVar2);
  if (iVar10 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0051e12f();
  }
  param_1[0x14] = uVar3;
  piVar2 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_00401063(0xb8,0x10,0,0,piVar2);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_005201ea(puVar4);
  }
  param_1[0x15] = puVar4;
  piVar2 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_00401063(4,0x10,0,0,piVar2);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0;
  }
  param_1[0x16] = puVar4;
  piVar2 = FUN_00571db0();
  iVar10 = FUN_00401063(0x99c,0x10,0,0,piVar2);
  if (iVar10 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0051c353();
  }
  param_1[0x17] = uVar3;
  piVar2 = FUN_00571db0();
  iVar10 = FUN_00401063(0xb20,0x10,0,0,piVar2);
  if (iVar10 == 0) {
    iVar10 = 0;
  }
  else {
    iVar8 = 0x75;
    puVar4 = (undefined4 *)(iVar10 + 0x764);
    do {
      *puVar4 = 0;
      puVar4 = puVar4 + 2;
      iVar8 = iVar8 + -1;
    } while (-1 < iVar8);
    *(undefined4 *)(iVar10 + 0xb1c) = 0;
    FUN_005190d4(iVar10);
  }
  param_1[0x18] = iVar10;
  piVar2 = FUN_00571db0();
  iVar10 = FUN_00401063(0x8c4,0x10,0,0,piVar2);
  if (iVar10 == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = FUN_005180cd(iVar10);
  }
  param_1[0x19] = iVar10;
  piVar2 = FUN_00571db0();
  iVar10 = FUN_00401063(0xe8,0x10,0,0,piVar2);
  if (iVar10 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0051f537(iVar10);
  }
  param_1[0x1a] = uVar3;
  piVar2 = FUN_00571db0();
  iVar10 = FUN_00401063(0xbec,0x10,0,0,piVar2);
  if (iVar10 == 0) {
    iVar10 = 0;
  }
  else {
    pfVar9 = (float *)&DAT_00772940;
    do {
      iVar8 = 8;
      pfVar7 = pfVar9;
      do {
        *pfVar7 = pfVar7[-0xe] + *pfVar7;
        pfVar7 = pfVar7 + 0xe;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      pfVar9 = pfVar9 + 1;
    } while ((int)pfVar9 < 0x772968);
    *(undefined4 *)(iVar10 + 0xbe4) = 0;
  }
  param_1[0x1b] = iVar10;
  piVar2 = FUN_00571db0();
  puVar6 = (undefined2 *)FUN_00401063(0x10388,0x10,0,0,piVar2);
  if (puVar6 == (undefined2 *)0x0) {
    puVar6 = (undefined2 *)0x0;
  }
  else {
    param_1 = (undefined4 *)0x9;
    puVar11 = puVar6;
    do {
      FUN_0046a66b(puVar11);
      puVar11 = puVar11 + 0xcfa;
      param_1 = (undefined4 *)((int)param_1 + -1);
    } while (-1 < (int)param_1);
    FUN_00480d41((int)puVar6);
  }
  puVar1[6] = puVar6;
  piVar2 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_00401063(0x14,0x10,0,0,piVar2);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0;
    puVar4[2] = 0;
    puVar4[1] = 0;
    puVar4[4] = 0;
  }
  puVar1[7] = puVar4;
  puVar1[0x1e] = 0;
  puVar1[0x4148] = 1;
  puVar1[0x4145] = puVar1[0x4144];
  DAT_007992bc = puVar1;
  return puVar1;
}

