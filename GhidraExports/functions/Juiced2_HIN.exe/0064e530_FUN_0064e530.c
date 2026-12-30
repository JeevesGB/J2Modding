// FUN_0064e530 at 0064e530

void __thiscall FUN_0064e530(void *this,undefined4 param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  *(undefined4 *)((int)this + 0x1094) = 0;
  FUN_00657420((int)this);
  FUN_0064dc00();
  piVar5 = (int *)((int)this + 0x1008);
  iVar4 = 4;
  do {
    FUN_00662600(param_1,*(float *)((int)this + 0x10d8));
    if (0.0 < *(float *)(*piVar5 + 0xb0)) {
      fVar17 = *(float *)(*piVar5 + 0x3c);
      if (fVar17 == 0.0) {
        fVar17 = 0.0;
      }
      else {
        fVar17 = 1.0 / (fVar17 * DAT_0076888c);
      }
      iVar3 = *piVar5;
      *(float *)((int)this + 0xeb0) = *(float *)((int)this + 0xeb0) + *(float *)(iVar3 + 0xcc);
      *(float *)((int)this + 0xeb4) = *(float *)(iVar3 + 0xd0) + *(float *)((int)this + 0xeb4);
      *(float *)((int)this + 0xeb8) = *(float *)((int)this + 0xeb8) + *(float *)(iVar3 + 0xd4);
      fVar15 = *(float *)(iVar3 + 0xd4);
      fVar13 = *(float *)(iVar3 + 0x7c);
      fVar9 = *(float *)(iVar3 + 0xd0);
      fVar8 = *(float *)(iVar3 + 0x80);
      fVar12 = *(float *)(iVar3 + 0xcc);
      fVar18 = *(float *)(iVar3 + 0x78);
      fVar10 = *(float *)(iVar3 + 0xcc);
      *(float *)((int)this + 0xec0) =
           *(float *)((int)this + 0xec0) + (fVar13 * fVar15 - fVar8 * fVar9);
      *(float *)((int)this + 0xec4) =
           *(float *)((int)this + 0xec4) + (fVar8 * fVar12 - fVar18 * fVar15);
      *(float *)((int)this + 0xec8) =
           *(float *)((int)this + 0xec8) + (fVar18 * fVar9 - fVar13 * fVar10);
      *(float *)((int)this + 0xeb0) = *(float *)(iVar3 + 0xdc) + *(float *)((int)this + 0xeb0);
      *(float *)((int)this + 0xeb4) = *(float *)(iVar3 + 0xe0) + *(float *)((int)this + 0xeb4);
      *(float *)((int)this + 0xeb8) = *(float *)(iVar3 + 0xe4) + *(float *)((int)this + 0xeb8);
      fVar15 = *(float *)(iVar3 + 0x7c);
      fVar13 = *(float *)(iVar3 + 0x80);
      fVar9 = *(float *)(iVar3 + 0x78);
      fVar12 = *(float *)(iVar3 + 0xdc) * fVar17;
      fVar8 = *(float *)(iVar3 + 0xe0) * fVar17;
      fVar17 = *(float *)(iVar3 + 0xe4) * fVar17;
      *(float *)((int)this + 0xec0) =
           *(float *)((int)this + 0xec0) + (fVar17 * fVar15 - fVar8 * fVar13);
      *(float *)((int)this + 0xec4) =
           *(float *)((int)this + 0xec4) + (fVar12 * fVar13 - fVar17 * fVar9);
      *(float *)((int)this + 0xec8) =
           *(float *)((int)this + 0xec8) + (fVar8 * fVar9 - fVar12 * fVar15);
      *(float *)((int)this + 0xeb0) = *(float *)((int)this + 0xeb0) + *(float *)(iVar3 + 0xec);
      *(float *)((int)this + 0xeb4) = *(float *)(iVar3 + 0xf0) + *(float *)((int)this + 0xeb4);
      *(float *)((int)this + 0xeb8) = *(float *)(iVar3 + 0xf4) + *(float *)((int)this + 0xeb8);
    }
    piVar5 = piVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar3 = *(int *)(*(int *)((int)this + 0x1004) + 0x1b0) -
          *(int *)(*(int *)((int)this + 0x1004) + 0x1ac);
  iVar4 = iVar3 >> 0x1f;
  uVar6 = 0;
  if (iVar3 / 0x24 + iVar4 != iVar4) {
    iVar4 = 0;
    do {
      fVar17 = 0.0;
      iVar3 = *(int *)((int)this + 0x1004);
      if (uVar6 < (uint)((*(int *)(iVar3 + 0x1b0) - *(int *)(iVar3 + 0x1ac)) / 0x24)) {
        iVar2 = *(int *)(iVar3 + 0x1ac);
        fVar15 = *(float *)(iVar2 + iVar4);
        fVar13 = *(float *)(iVar2 + 4 + iVar4);
        fVar17 = *(float *)(iVar2 + 8 + iVar4);
      }
      else {
        fVar13 = 0.0;
        fVar15 = 0.0;
      }
      iVar2 = *(int *)((int)this + 0xffc);
      fVar13 = fVar13 - *(float *)(iVar2 + 0xf8);
      fVar17 = fVar17 - *(float *)(iVar2 + 0xfc);
      fVar15 = fVar15 - *(float *)(iVar2 + 0xf4);
      fVar8 = *(float *)((int)this + 0xe80) +
              (fVar17 * *(float *)((int)this + 0xe94) - fVar13 * *(float *)((int)this + 0xe98));
      fVar12 = *(float *)((int)this + 0xe84) +
               (fVar15 * *(float *)((int)this + 0xe98) - fVar17 * *(float *)((int)this + 0xe90));
      fVar18 = *(float *)((int)this + 0xe88) +
               (fVar13 * *(float *)((int)this + 0xe90) - fVar15 * *(float *)((int)this + 0xe94));
      fVar9 = fVar18 * fVar18 + fVar12 * fVar12 + fVar8 * fVar8;
      if (uVar6 < (uint)((*(int *)(iVar3 + 0x1b0) - *(int *)(iVar3 + 0x1ac)) / 0x24)) {
        fVar10 = *(float *)(*(int *)(iVar3 + 0x1ac) + 0x20 + iVar4);
      }
      else {
        fVar10 = 0.0;
      }
      fVar7 = FUN_0040d196(fVar9);
      iVar3 = *(int *)((int)this + 0x1004);
      fVar1 = (float)((float10)1 / (fVar7 + (float10)1.1920929e-07));
      fVar10 = -0.0 - fVar10 * fVar9;
      if (uVar6 < (uint)((*(int *)(iVar3 + 0x1b0) - *(int *)(iVar3 + 0x1ac)) / 0x24)) {
        iVar3 = *(int *)(iVar3 + 0x1ac);
        fVar14 = *(float *)(iVar4 + 0x10 + iVar3);
        fVar11 = *(float *)(iVar4 + 0x14 + iVar3);
        fVar16 = *(float *)(iVar4 + 0x18 + iVar3);
      }
      else {
        fVar11 = 0.0;
        fVar16 = 0.0;
        fVar14 = 0.0;
      }
      fVar14 = fVar14 * fVar9 + fVar10 * fVar1 * fVar8;
      *(float *)((int)this + 0xeb0) = fVar14 + *(float *)((int)this + 0xeb0);
      fVar8 = fVar11 * fVar9 + fVar12 * fVar1 * fVar10;
      *(float *)((int)this + 0xeb4) = fVar8 + *(float *)((int)this + 0xeb4);
      fVar9 = fVar16 * fVar9 + fVar18 * fVar1 * fVar10;
      *(float *)((int)this + 0xeb8) = fVar9 + *(float *)((int)this + 0xeb8);
      iVar4 = iVar4 + 0x24;
      *(float *)((int)this + 0xec0) =
           (fVar9 * fVar13 - fVar8 * fVar17) + *(float *)((int)this + 0xec0);
      *(float *)((int)this + 0xec4) =
           (fVar17 * fVar14 - fVar9 * fVar15) + *(float *)((int)this + 0xec4);
      *(float *)((int)this + 0xec8) =
           (fVar8 * fVar15 - fVar13 * fVar14) + *(float *)((int)this + 0xec8);
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)((*(int *)(*(int *)((int)this + 0x1004) + 0x1b0) -
                            *(int *)(*(int *)((int)this + 0x1004) + 0x1ac)) / 0x24));
  }
  uVar6 = *(uint *)((int)this + 0x10e4);
  if (((uVar6 & 1) == 0) || ((uVar6 & 0x3c000) == 0x4000)) {
    if ((uVar6 & 4) != 0) {
      iVar4 = *(int *)((int)this + 0x1078);
      if (iVar4 == 1) {
        *(float *)((int)this + 0x1094) = *(float *)((int)this + 0x1094) - 40.0;
        *(float *)(*(int *)((int)this + 0x1008) + 0x108) =
             *(float *)((int)this + 0x1024) * *(float *)((int)this + 0x10a8) * 20.0 +
             *(float *)(*(int *)((int)this + 0x1008) + 0x108);
        iVar4 = *(int *)((int)this + 0x100c);
        fVar17 = *(float *)((int)this + 0x1030);
      }
      else if (iVar4 == 2) {
        *(float *)((int)this + 0x1094) = *(float *)((int)this + 0x1094) - 40.0;
        *(float *)(*(int *)((int)this + 0x1010) + 0x108) =
             *(float *)((int)this + 0x1044) * *(float *)((int)this + 0x10a8) * 20.0 +
             *(float *)(*(int *)((int)this + 0x1010) + 0x108);
        iVar4 = *(int *)((int)this + 0x1014);
        fVar17 = *(float *)((int)this + 0x1050);
      }
      else {
        if (iVar4 != 3) {
          return;
        }
        *(float *)((int)this + 0x1094) = *(float *)((int)this + 0x1094) - DAT_00796958;
        *(float *)(*(int *)((int)this + 0x1008) + 0x108) =
             *(float *)((int)this + 0x1024) * *(float *)((int)this + 0x10a8) *
             *(float *)((int)this + 0x1064) * 20.0 +
             *(float *)(*(int *)((int)this + 0x1008) + 0x108);
        *(float *)(*(int *)((int)this + 0x100c) + 0x108) =
             *(float *)((int)this + 0x1030) * *(float *)((int)this + 0x10a8) *
             *(float *)((int)this + 0x1064) * 20.0 +
             *(float *)(*(int *)((int)this + 0x100c) + 0x108);
        *(float *)(*(int *)((int)this + 0x1010) + 0x108) =
             *(float *)((int)this + 0x1044) * *(float *)((int)this + 0x1070) *
             *(float *)((int)this + 0x10a8) * 20.0 +
             *(float *)(*(int *)((int)this + 0x1010) + 0x108);
        iVar4 = *(int *)((int)this + 0x1014);
        fVar17 = *(float *)((int)this + 0x1050) * *(float *)((int)this + 0x1070);
      }
      *(float *)(iVar4 + 0x108) =
           fVar17 * *(float *)((int)this + 0x10a8) * 20.0 + *(float *)(iVar4 + 0x108);
    }
  }
  else {
    iVar4 = *(int *)((int)this + 0x1078);
    if (iVar4 == 1) {
      fVar17 = *(float *)(*(int *)((int)this + 0x1008) + 0x108) * *(float *)((int)this + 0x1028) *
               *(float *)((int)this + 0x10ac) * 1.5 + *(float *)((int)this + 0x1094);
      *(float *)((int)this + 0x1094) = fVar17;
      *(float *)((int)this + 0x1094) =
           *(float *)(*(int *)((int)this + 0x100c) + 0x108) * *(float *)((int)this + 0x1034) *
           *(float *)((int)this + 0x10ac) * 1.5 + fVar17;
      return;
    }
    if (iVar4 == 2) {
      fVar17 = (1.0 - *(float *)(*(int *)((int)this + 0x1010) + 0x194)) *
               *(float *)(*(int *)((int)this + 0x1010) + 0x108) * *(float *)((int)this + 0x1048) *
               *(float *)((int)this + 0x10ac) * 1.5 + *(float *)((int)this + 0x1094);
      *(float *)((int)this + 0x1094) = fVar17;
      *(float *)((int)this + 0x1094) =
           (1.0 - *(float *)(*(int *)((int)this + 0x1014) + 0x194)) *
           *(float *)(*(int *)((int)this + 0x1014) + 0x108) * *(float *)((int)this + 0x1054) *
           *(float *)((int)this + 0x10ac) * 1.5 + fVar17;
      return;
    }
    if (iVar4 == 3) {
      fVar17 = *(float *)((int)this + 0x10ac);
      fVar15 = *(float *)(*(int *)((int)this + 0x1008) + 0x108) * *(float *)((int)this + 0x1028) *
               fVar17 * *(float *)((int)this + 0x1068) * 1.5 + *(float *)((int)this + 0x1094);
      *(float *)((int)this + 0x1094) = fVar15;
      fVar15 = *(float *)(*(int *)((int)this + 0x100c) + 0x108) * *(float *)((int)this + 0x1034) *
               fVar17 * *(float *)((int)this + 0x1068) * 1.5 + fVar15;
      *(float *)((int)this + 0x1094) = fVar15;
      fVar15 = *(float *)(*(int *)((int)this + 0x1010) + 0x108) * *(float *)((int)this + 0x1048) *
               *(float *)((int)this + 0x1074) * fVar17 * 1.5 + fVar15;
      *(float *)((int)this + 0x1094) = fVar15;
      *(float *)((int)this + 0x1094) =
           *(float *)(*(int *)((int)this + 0x1014) + 0x108) * *(float *)((int)this + 0x1054) *
           *(float *)((int)this + 0x1074) * fVar17 * 1.5 + fVar15;
      return;
    }
  }
  return;
}

