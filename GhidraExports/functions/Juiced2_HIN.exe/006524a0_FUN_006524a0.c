// FUN_006524a0 at 006524a0

void FUN_006524a0(undefined4 *param_1)

{
  int *piVar1;
  uint *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 *unaff_EDI;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int iVar21;
  float fStack_80;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float afStack_5c [6];
  float fStack_44;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int *piStack_14;
  int *piStack_10;
  undefined4 *puStack_c;
  float fStack_8;
  undefined4 *puStack_4;
  
  unaff_EDI[1] = 0x4001;
  *unaff_EDI = jet::Physics::public_interface::IMesh::vftable;
  unaff_EDI[5] = 0;
  unaff_EDI[4] = 0;
  unaff_EDI[6] = 0;
  unaff_EDI[0xb] = 0;
  unaff_EDI[10] = 0;
  unaff_EDI[0xc] = 0;
  unaff_EDI[0x10] = 0;
  unaff_EDI[0xf] = 0;
  unaff_EDI[0x11] = 0;
  piVar1 = unaff_EDI + 4;
  unaff_EDI[0x15] = 0;
  unaff_EDI[0x14] = 0;
  unaff_EDI[0x16] = 0;
  unaff_EDI[0x18] = 0;
  unaff_EDI[0x19] = 0;
  unaff_EDI[0x1a] = 0;
  fStack_80 = 5.60519e-45;
  puVar2 = unaff_EDI + 2;
  (**(code **)(*(int *)*param_1 + 0x14))(puVar2);
  uVar13 = *puVar2;
  piVar5 = FUN_00571db0();
  uVar6 = FUN_0056e300(-(uint)((int)((ulonglong)uVar13 * 0x10 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar13 * 0x10),0x10,0,0,piVar5);
  unaff_EDI[3] = uVar6;
  piVar5 = (int *)*puStack_4;
  piVar11 = (int *)(*puVar2 << 4);
  (**(code **)(*piVar5 + 0x14))(uVar6);
  if ((fStack_8 != 1.0) && (uVar13 = 0, *puVar2 != 0)) {
    iVar7 = 0;
    do {
      *(float *)(unaff_EDI[3] + iVar7) = *(float *)(unaff_EDI[3] + iVar7) * fStack_8;
      *(float *)(iVar7 + 4 + unaff_EDI[3]) = *(float *)(iVar7 + 4 + unaff_EDI[3]) * fStack_8;
      uVar13 = uVar13 + 1;
      *(float *)(iVar7 + 8 + unaff_EDI[3]) = *(float *)(iVar7 + 8 + unaff_EDI[3]) * fStack_8;
      iVar7 = iVar7 + 0x10;
    } while (uVar13 < *puVar2);
  }
  (**(code **)(*(int *)*puStack_c + 0x14))(&fStack_80,4);
  FUN_0066dcc0((uint)piVar11);
  piStack_14 = (int *)0x0;
  if (piVar11 != (int *)0x0) {
    do {
      (**(code **)(*(int *)*puStack_c + 0x14))(&stack0xffffff84,0x20);
      iVar7 = unaff_EDI[6];
      if (unaff_EDI[5] == iVar7 * 0x20 + *piVar1) {
        uVar13 = ((uint)(iVar7 * 3) >> 1) + 1;
        if (iVar7 == 0) {
          uVar13 = 1;
        }
        FUN_0066dcc0(uVar13);
      }
      puVar3 = (undefined8 *)unaff_EDI[5];
      unaff_EDI[5] = puVar3 + 4;
      if (puVar3 != (undefined8 *)0x0) {
        *puVar3 = CONCAT44(unaff_EBP,unaff_ESI);
        *(int **)(puVar3 + 1) = piVar5;
        *(undefined4 *)((int)puVar3 + 0xc) = uStack_70;
        *(undefined4 *)(puVar3 + 2) = uStack_6c;
        *(undefined4 *)((int)puVar3 + 0x14) = uStack_68;
        *(undefined4 *)(puVar3 + 3) = uStack_64;
      }
      piStack_14 = (int *)((int)piStack_14 + 1);
    } while (piStack_14 < piVar11);
  }
  iVar7 = 0;
  FUN_00652380((int)unaff_EDI);
  if ((unaff_EDI[5] - *piVar1 & 0xffffffe0U) == 0) {
    unaff_EDI[8] = 0;
  }
  else {
    iVar21 = unaff_EDI[5];
    iVar12 = *piVar1;
    piVar5 = FUN_00571db0();
    lVar4 = (ulonglong)(uint)(iVar21 - iVar12 >> 5) * 0x20;
    uVar6 = FUN_0056e300(-(uint)((int)((ulonglong)lVar4 >> 0x20) != 0) | (uint)lVar4,0x10,0,0,piVar5
                        );
    unaff_EDI[8] = uVar6;
  }
  piStack_10 = (int *)*piVar1;
  if (piStack_10 != (int *)unaff_EDI[5]) {
    piStack_14 = piStack_10 + 6;
    do {
      iVar21 = unaff_EDI[3];
      iVar12 = piStack_14[-5] * 0x10;
      afStack_5c[4] = *(float *)(iVar12 + iVar21);
      afStack_5c[5] = *(float *)(iVar12 + 4 + iVar21);
      fStack_44 = *(float *)(iVar12 + iVar21 + 8);
      fStack_3c = *(float *)(piStack_14[-4] * 0x10 + iVar21);
      iVar12 = piStack_14[-4] * 0x10 + iVar21;
      fStack_38 = *(float *)(iVar12 + 4);
      fStack_34 = *(float *)(iVar12 + 8);
      iVar12 = *piStack_10 * 0x10;
      fVar16 = *(float *)(iVar12 + iVar21);
      fVar18 = *(float *)(iVar12 + 4 + iVar21);
      afStack_5c[2] = *(float *)(iVar12 + 8 + iVar21);
      iStack_2c = piStack_14[-2];
      iStack_28 = piStack_14[-1];
      iStack_24 = *piStack_14;
      fVar20 = 3.4028235e+38;
      if (fVar16 < 3.4028235e+38) {
        fVar20 = fVar16;
      }
      fVar15 = -3.4028235e+38;
      if (-3.4028235e+38 < fVar16) {
        fVar15 = fVar16;
      }
      fVar16 = 3.4028235e+38;
      if (fVar18 < 3.4028235e+38) {
        fVar16 = fVar18;
      }
      fVar17 = -3.4028235e+38;
      if (-3.4028235e+38 < fVar18) {
        fVar17 = fVar18;
      }
      fVar18 = afStack_5c[2];
      if (3.4028235e+38 <= afStack_5c[2]) {
        fVar18 = 3.4028235e+38;
      }
      fVar19 = -3.4028235e+38;
      if (-3.4028235e+38 < afStack_5c[2]) {
        fVar19 = afStack_5c[2];
      }
      if (afStack_5c[4] < fVar20) {
        fVar20 = afStack_5c[4];
      }
      if (fVar15 < afStack_5c[4]) {
        fVar15 = afStack_5c[4];
      }
      if (afStack_5c[5] < fVar16) {
        fVar16 = afStack_5c[5];
      }
      if (fVar17 < afStack_5c[5]) {
        fVar17 = afStack_5c[5];
      }
      if (fStack_44 < fVar18) {
        fVar18 = fStack_44;
      }
      if (fVar19 < fStack_44) {
        fVar19 = fStack_44;
      }
      if (fStack_3c < fVar20) {
        fVar20 = fStack_3c;
      }
      if (fVar15 < fStack_3c) {
        fVar15 = fStack_3c;
      }
      if (fStack_38 < fVar16) {
        fVar16 = fStack_38;
      }
      if (fVar17 < fStack_38) {
        fVar17 = fStack_38;
      }
      if (fStack_34 < fVar18) {
        fVar18 = fStack_34;
      }
      if (fVar19 < fStack_34) {
        fVar19 = fStack_34;
      }
      pfVar8 = (float *)(unaff_EDI[8] + iVar7);
      *pfVar8 = (fVar15 + fVar20) * 0.5;
      pfVar8[1] = (fVar17 + fVar16) * 0.5;
      pfVar8[2] = (fVar19 + fVar18) * 0.5;
      *(undefined4 *)(iVar7 + 0x10 + unaff_EDI[8]) = 0x7f7fffff;
      pfVar8 = afStack_5c + 2;
      iVar21 = 3;
      do {
        iVar12 = unaff_EDI[8];
        fVar16 = pfVar8[-2] - *(float *)(iVar12 + iVar7);
        fVar20 = *pfVar8 - *(float *)(iVar12 + 8 + iVar7);
        fVar18 = pfVar8[-1] - *(float *)(iVar12 + 4 + iVar7);
        fVar14 = FUN_0040d196(fVar16 * fVar16 + fVar20 * fVar20 + fVar18 * fVar18);
        fStack_80 = (float)fVar14;
        if (fVar14 < (float10)*(float *)(iVar7 + 0x10 + unaff_EDI[8])) {
          *(float *)(iVar7 + 0x10 + unaff_EDI[8]) = fStack_80;
        }
        pfVar8 = pfVar8 + 4;
        iVar21 = iVar21 + -1;
      } while (iVar21 != 0);
      piStack_14 = piStack_14 + 8;
      piStack_10 = piStack_10 + 8;
      iVar7 = iVar7 + 0x20;
    } while (piStack_10 != (int *)unaff_EDI[5]);
  }
  if ((unaff_EDI[5] - *piVar1 & 0xffffffe0U) == 0) {
    unaff_EDI[9] = 0;
  }
  else {
    iVar7 = unaff_EDI[5];
    iVar21 = *piVar1;
    piVar5 = FUN_00571db0();
    uVar6 = FUN_0056e300(iVar7 - iVar21 >> 5,0x10,0,0,piVar5);
    unaff_EDI[9] = uVar6;
  }
  fVar16 = 0.5;
  uVar9 = 0;
  uVar13 = 0;
  if (unaff_EDI[5] - *piVar1 >> 5 != 0) {
    do {
      *(undefined1 *)(uVar9 + unaff_EDI[9]) = 0;
      uVar9 = uVar9 + 1;
      uVar13 = unaff_EDI[5] - *piVar1 >> 5;
    } while (uVar9 < uVar13);
  }
  puVar10 = (undefined4 *)FUN_006a4cd0(uVar13,unaff_EDI[2],unaff_EDI[3]);
  unaff_EDI[0x1c] = *puVar10;
  unaff_EDI[0x1d] = puVar10[1];
  unaff_EDI[0x1e] = puVar10[2];
  unaff_EDI[0x20] = puVar10[4];
  unaff_EDI[0x21] = puVar10[5];
  unaff_EDI[0x22] = puVar10[6];
  unaff_EDI[0x24] = ((float)unaff_EDI[0x20] + (float)unaff_EDI[0x1c]) * fVar16;
  unaff_EDI[0x25] = ((float)unaff_EDI[0x21] + (float)unaff_EDI[0x1d]) * fVar16;
  unaff_EDI[0x26] = ((float)unaff_EDI[0x22] + (float)unaff_EDI[0x1e]) * fVar16;
  unaff_EDI[0x28] = (float)unaff_EDI[0x20] - (float)unaff_EDI[0x1c];
  unaff_EDI[0x29] = (float)unaff_EDI[0x21] - (float)unaff_EDI[0x1d];
  unaff_EDI[0x2a] = (float)unaff_EDI[0x22] - (float)unaff_EDI[0x1e];
  puVar10 = FUN_00652110(unaff_EDI,0);
  unaff_EDI[0xe] = puVar10;
  puVar10 = FUN_00652110(unaff_EDI,1);
  unaff_EDI[0x13] = puVar10;
  unaff_EDI[0x1b] = 0;
  return;
}

