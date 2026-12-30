// FUN_00630e20 at 00630e20

/* WARNING: Removing unreachable block (ram,0x00630eda) */
/* WARNING: Removing unreachable block (ram,0x00630e7e) */
/* WARNING: Removing unreachable block (ram,0x00630eaf) */
/* WARNING: Removing unreachable block (ram,0x00630f79) */

void FUN_00630e20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int in_EAX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 in_XMM6_Da;
  
  if (*(int *)(*(int *)(in_EAX + 0x148) + 0x168) == 0) {
    iVar10 = *(int *)(in_EAX + 0x230) * 4;
  }
  else {
    iVar10 = (*(int *)(in_EAX + 0x21c) - *(int *)(in_EAX + 0x230)) * 4 + -4;
  }
  uVar5 = DAT_0076b4a8 * 0x343fd + 0x269ec3;
  uVar6 = uVar5 * 0x343fd + 0x269ec3;
  uVar7 = uVar6 * 0x343fd + 0x269ec3;
  if (*(uint *)(in_EAX + 0x1f0) < DAT_007698c0) {
    if (*(uint *)(in_EAX + 500) < DAT_007698c0) {
      uVar11 = (uint)(*(uint *)(in_EAX + 0x1f0) < *(uint *)(in_EAX + 500));
    }
    else {
      uVar11 = 0;
    }
  }
  else {
    uVar11 = 1;
  }
  if (*(uint *)(in_EAX + 0x140) < DAT_007698c0) {
    if (*(uint *)(in_EAX + 0x144) < DAT_007698c0) {
      uVar13 = (uint)(*(uint *)(in_EAX + 0x140) < *(uint *)(in_EAX + 0x144));
    }
    else {
      uVar13 = 0;
    }
  }
  else {
    uVar13 = 1;
  }
  DAT_0076b4a8 = uVar7 * 0x343fd + 0x269ec3;
  fVar16 = (float)(DAT_0076b4a8 >> 0x10 & 0x7fff) *
           (*(float *)(in_EAX + 0x138 + uVar13 * 4) + 0.1) * *(float *)(in_EAX + 0x1e8 + uVar11 * 4)
           * 3.0517578e-05;
  if (*(uint *)(in_EAX + 0x1c0) < DAT_007698c0) {
    if (*(uint *)(in_EAX + 0x1c4) < DAT_007698c0) {
      uVar11 = (uint)(*(uint *)(in_EAX + 0x1c0) < *(uint *)(in_EAX + 0x1c4));
    }
    else {
      uVar11 = 0;
    }
  }
  else {
    uVar11 = 1;
  }
  pfVar8 = (float *)(uVar11 * 0x10 + in_EAX + 0x1a0);
  if (*(uint *)(in_EAX + 0x1d0) < DAT_007698c0) {
    if (*(uint *)(in_EAX + 0x1d4) < DAT_007698c0) {
      uVar11 = (uint)(*(uint *)(in_EAX + 0x1d0) < *(uint *)(in_EAX + 0x1d4));
    }
    else {
      uVar11 = 0;
    }
  }
  else {
    uVar11 = 1;
  }
  fVar2 = *(float *)(in_EAX + 0x1c8 + uVar11 * 4);
  fVar14 = *pfVar8 * fVar2 + ((float)(uVar7 >> 0x10 & 0x7fff) * 3.0517578e-05 - 0.5) * fVar16;
  fVar15 = pfVar8[1] * fVar2 + ((float)(uVar6 >> 0x10 & 0x7fff) * 3.0517578e-05 - 0.5) * fVar16;
  fVar16 = pfVar8[2] * fVar2 + fVar16 * ((float)(uVar5 >> 0x10 & 0x7fff) * 3.0517578e-05 - 0.5);
  if (*(int *)(in_EAX + 0x220) == 0) {
    iVar12 = 0;
  }
  else {
    iVar12 = *(int *)(in_EAX + 0x220) + -0x3c;
  }
  iVar4 = *(int *)(in_EAX + 0x22c) * 0x1c;
  iVar3 = *(int *)(iVar4 + 0x14 + *(int *)(iVar12 + 100));
  piVar1 = (int *)(iVar3 + 0xc);
  *piVar1 = *piVar1 + 1;
  puVar9 = (undefined4 *)(iVar10 * 0x2c + *(int *)(iVar3 + 4));
  piVar1 = (int *)(*(int *)(iVar4 + 0x14 + *(int *)(iVar12 + 100)) + 0xc);
  *piVar1 = *piVar1 + -1;
  *puVar9 = param_1;
  puVar9[1] = param_2;
  puVar9[2] = param_3;
  puVar9[7] = fVar14;
  puVar9[8] = fVar15;
  puVar9[9] = fVar16;
  puVar9[10] = in_XMM6_Da;
  if (*(int *)(in_EAX + 0x220) == 0) {
    iVar12 = 0;
  }
  else {
    iVar12 = *(int *)(in_EAX + 0x220) + -0x3c;
  }
  iVar4 = *(int *)(in_EAX + 0x22c) * 0x1c;
  iVar3 = *(int *)(iVar4 + 0x14 + *(int *)(iVar12 + 100));
  piVar1 = (int *)(iVar3 + 0xc);
  *piVar1 = *piVar1 + 1;
  puVar9 = (undefined4 *)((iVar10 + 1) * 0x2c + *(int *)(iVar3 + 4));
  piVar1 = (int *)(*(int *)(iVar4 + 0x14 + *(int *)(iVar12 + 100)) + 0xc);
  *piVar1 = *piVar1 + -1;
  *puVar9 = param_1;
  puVar9[1] = param_2;
  puVar9[2] = param_3;
  puVar9[7] = fVar14;
  puVar9[8] = fVar15;
  puVar9[9] = fVar16;
  puVar9[10] = in_XMM6_Da;
  if (*(int *)(in_EAX + 0x220) == 0) {
    iVar12 = 0;
  }
  else {
    iVar12 = *(int *)(in_EAX + 0x220) + -0x3c;
  }
  iVar4 = *(int *)(in_EAX + 0x22c) * 0x1c;
  iVar3 = *(int *)(iVar4 + 0x14 + *(int *)(iVar12 + 100));
  piVar1 = (int *)(iVar3 + 0xc);
  *piVar1 = *piVar1 + 1;
  puVar9 = (undefined4 *)((iVar10 + 2) * 0x2c + *(int *)(iVar3 + 4));
  piVar1 = (int *)(*(int *)(iVar4 + 0x14 + *(int *)(iVar12 + 100)) + 0xc);
  *piVar1 = *piVar1 + -1;
  *puVar9 = param_1;
  puVar9[1] = param_2;
  puVar9[2] = param_3;
  puVar9[7] = fVar14;
  puVar9[8] = fVar15;
  puVar9[9] = fVar16;
  puVar9[10] = in_XMM6_Da;
  if (*(int *)(in_EAX + 0x220) == 0) {
    iVar12 = 0;
  }
  else {
    iVar12 = *(int *)(in_EAX + 0x220) + -0x3c;
  }
  iVar4 = *(int *)(in_EAX + 0x22c) * 0x1c;
  iVar3 = *(int *)(iVar4 + 0x14 + *(int *)(iVar12 + 100));
  piVar1 = (int *)(iVar3 + 0xc);
  *piVar1 = *piVar1 + 1;
  puVar9 = (undefined4 *)((iVar10 + 3) * 0x2c + *(int *)(iVar3 + 4));
  piVar1 = (int *)(*(int *)(iVar4 + 0x14 + *(int *)(iVar12 + 100)) + 0xc);
  *piVar1 = *piVar1 + -1;
  *puVar9 = param_1;
  puVar9[1] = param_2;
  puVar9[2] = param_3;
  puVar9[7] = fVar14;
  puVar9[8] = fVar15;
  puVar9[9] = fVar16;
  puVar9[10] = in_XMM6_Da;
  *(int *)(in_EAX + 0x230) = *(int *)(in_EAX + 0x230) + 1;
  if (*(int *)(in_EAX + 0x230) == *(int *)(in_EAX + 0x21c)) {
    *(undefined4 *)(in_EAX + 0x230) = 0;
  }
  return;
}

