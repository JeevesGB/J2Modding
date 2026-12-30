// FUN_00653b20 at 00653b20

/* WARNING: Removing unreachable block (ram,0x00653dab) */

void FUN_00653b20(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_ESI;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (*(int *)(unaff_ESI + 0x90) == 0) {
    *(undefined4 *)(unaff_ESI + 0x94) = 0x7f7fffff;
    *(undefined4 *)(unaff_ESI + 0x98) = 0x7f7fffff;
    *(undefined4 *)(unaff_ESI + 0x9c) = 0x7f7fffff;
    *(undefined4 *)(unaff_ESI + 0xa4) = 0xff7fffff;
    *(undefined4 *)(unaff_ESI + 0xa8) = 0xff7fffff;
    *(undefined4 *)(unaff_ESI + 0xac) = 0xff7fffff;
    uVar1 = 0;
    if (*(int *)(unaff_ESI + 0x50) - *(int *)(unaff_ESI + 0x4c) >> 2 != 0) {
      do {
        iVar3 = *(int *)(*(int *)(unaff_ESI + 0x4c) + uVar1 * 4);
        if (*(float *)(iVar3 + 0x70) < *(float *)(unaff_ESI + 0x94)) {
          *(float *)(unaff_ESI + 0x94) = *(float *)(iVar3 + 0x70);
        }
        fVar8 = *(float *)(iVar3 + 0x80);
        if (*(float *)(unaff_ESI + 0xa4) <= fVar8 && fVar8 != *(float *)(unaff_ESI + 0xa4)) {
          *(float *)(unaff_ESI + 0xa4) = fVar8;
        }
        if (*(float *)(iVar3 + 0x74) < *(float *)(unaff_ESI + 0x98)) {
          *(float *)(unaff_ESI + 0x98) = *(float *)(iVar3 + 0x74);
        }
        fVar8 = *(float *)(iVar3 + 0x84);
        if (*(float *)(unaff_ESI + 0xa8) <= fVar8 && fVar8 != *(float *)(unaff_ESI + 0xa8)) {
          *(float *)(unaff_ESI + 0xa8) = fVar8;
        }
        if (*(float *)(iVar3 + 0x78) < *(float *)(unaff_ESI + 0x9c)) {
          *(float *)(unaff_ESI + 0x9c) = *(float *)(iVar3 + 0x78);
        }
        fVar8 = *(float *)(iVar3 + 0x88);
        if (*(float *)(unaff_ESI + 0xac) <= fVar8 && fVar8 != *(float *)(unaff_ESI + 0xac)) {
          *(float *)(unaff_ESI + 0xac) = fVar8;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)(*(int *)(unaff_ESI + 0x50) - *(int *)(unaff_ESI + 0x4c) >> 2));
    }
    iVar2 = *(int *)(unaff_ESI + 0x60) - *(int *)(unaff_ESI + 0x5c);
    iVar3 = iVar2 >> 0x1f;
    uVar1 = 0;
    if (iVar2 / 0x24 + iVar3 != iVar3) {
      iVar3 = 0;
      do {
        iVar2 = *(int *)(unaff_ESI + 0x5c);
        fVar8 = *(float *)(iVar2 + 0x10 + iVar3);
        fVar11 = *(float *)(iVar2 + 4 + iVar3);
        fVar12 = *(float *)(iVar2 + 8 + iVar3);
        fVar6 = *(float *)(iVar2 + iVar3) - fVar8;
        fVar7 = fVar11 - fVar8;
        fVar9 = fVar12 - fVar8;
        fVar10 = *(float *)(iVar2 + iVar3) + fVar8;
        fVar11 = fVar11 + fVar8;
        fVar12 = fVar12 + fVar8;
        if (fVar6 < *(float *)(unaff_ESI + 0x94)) {
          *(float *)(unaff_ESI + 0x94) = fVar6;
        }
        if (*(float *)(unaff_ESI + 0xa4) <= fVar10 && fVar10 != *(float *)(unaff_ESI + 0xa4)) {
          *(float *)(unaff_ESI + 0xa4) = fVar10;
        }
        if (fVar7 < *(float *)(unaff_ESI + 0x98)) {
          *(float *)(unaff_ESI + 0x98) = fVar7;
        }
        if (*(float *)(unaff_ESI + 0xa8) <= fVar11 && fVar11 != *(float *)(unaff_ESI + 0xa8)) {
          *(float *)(unaff_ESI + 0xa8) = fVar11;
        }
        if (fVar9 < *(float *)(unaff_ESI + 0x9c)) {
          *(float *)(unaff_ESI + 0x9c) = fVar9;
        }
        if (*(float *)(unaff_ESI + 0xac) <= fVar12 && fVar12 != *(float *)(unaff_ESI + 0xac)) {
          *(float *)(unaff_ESI + 0xac) = fVar12;
        }
        uVar1 = uVar1 + 1;
        iVar3 = iVar3 + 0x24;
      } while (uVar1 < (uint)((*(int *)(unaff_ESI + 0x60) - *(int *)(unaff_ESI + 0x5c)) / 0x24));
    }
    iVar2 = *(int *)(unaff_ESI + 0x70) - *(int *)(unaff_ESI + 0x6c);
    iVar3 = iVar2 >> 0x1f;
    uVar1 = 0;
    if (iVar2 / 0x28 + iVar3 != iVar3) {
      iVar3 = 0;
      do {
        iVar2 = *(int *)(unaff_ESI + 0x6c);
        fVar8 = *(float *)(iVar2 + 8 + iVar3);
        fVar11 = *(float *)(iVar2 + iVar3);
        fVar12 = *(float *)(iVar2 + 4 + iVar3);
        iVar2 = iVar2 + iVar3;
        fVar6 = 0.0;
        if (0.0 <= *(float *)(iVar2 + 0x20)) {
          fVar6 = *(float *)(iVar2 + 0x20);
        }
        fVar9 = fVar11 + *(float *)(iVar2 + 0x10) * fVar6;
        fVar7 = fVar12 + *(float *)(iVar2 + 0x14) * fVar6;
        fVar10 = fVar8 + *(float *)(iVar2 + 0x18) * fVar6;
        fVar6 = fVar11;
        if (fVar9 < fVar11) {
          fVar6 = fVar9;
        }
        if (fVar11 < fVar9) {
          fVar11 = fVar9;
        }
        fVar9 = fVar12;
        if (fVar7 < fVar12) {
          fVar9 = fVar7;
        }
        if (fVar7 <= fVar12) {
          fVar7 = fVar12;
        }
        fVar12 = fVar8;
        if (fVar10 < fVar8) {
          fVar12 = fVar10;
        }
        if (fVar8 < fVar10) {
          fVar8 = fVar10;
        }
        if (fVar6 < *(float *)(unaff_ESI + 0x94)) {
          *(float *)(unaff_ESI + 0x94) = fVar6;
        }
        if (*(float *)(unaff_ESI + 0xa4) <= fVar11 && fVar11 != *(float *)(unaff_ESI + 0xa4)) {
          *(float *)(unaff_ESI + 0xa4) = fVar11;
        }
        if (fVar9 < *(float *)(unaff_ESI + 0x98)) {
          *(float *)(unaff_ESI + 0x98) = fVar9;
        }
        if (*(float *)(unaff_ESI + 0xa8) <= fVar7 && fVar7 != *(float *)(unaff_ESI + 0xa8)) {
          *(float *)(unaff_ESI + 0xa8) = fVar7;
        }
        if (fVar12 < *(float *)(unaff_ESI + 0x9c)) {
          *(float *)(unaff_ESI + 0x9c) = fVar12;
        }
        if (*(float *)(unaff_ESI + 0xac) <= fVar8 && fVar8 != *(float *)(unaff_ESI + 0xac)) {
          *(float *)(unaff_ESI + 0xac) = fVar8;
        }
        uVar1 = uVar1 + 1;
        iVar3 = iVar3 + 0x28;
      } while (uVar1 < (uint)((*(int *)(unaff_ESI + 0x70) - *(int *)(unaff_ESI + 0x6c)) / 0x28));
    }
    uVar1 = 0;
    if ((*(int *)(unaff_ESI + 0x80) - *(int *)(unaff_ESI + 0x7c)) / 0x7c != 0) {
      iVar3 = 0;
      do {
        fVar11 = *(float *)(*(int *)(unaff_ESI + 0x7c) + 0x24 + iVar3) * 0.5;
        fVar8 = *(float *)(*(int *)(unaff_ESI + 0x7c) + 0x10 + iVar3);
        fVar5 = FUN_0040d196(fVar11 * fVar11 + fVar8 * fVar8);
        fVar12 = (float)fVar5;
        iVar2 = *(int *)(unaff_ESI + 0x7c);
        fVar8 = *(float *)(iVar2 + 4 + iVar3);
        fVar11 = *(float *)(iVar2 + 8 + iVar3);
        fVar7 = *(float *)(iVar2 + iVar3) - fVar12;
        fVar9 = fVar8 - fVar12;
        fVar10 = fVar11 - fVar12;
        fVar6 = *(float *)(iVar2 + iVar3) + fVar12;
        fVar8 = fVar8 + fVar12;
        fVar11 = fVar11 + fVar12;
        if (fVar7 < *(float *)(unaff_ESI + 0x94)) {
          *(float *)(unaff_ESI + 0x94) = fVar7;
        }
        if (*(float *)(unaff_ESI + 0xa4) <= fVar6 && fVar6 != *(float *)(unaff_ESI + 0xa4)) {
          *(float *)(unaff_ESI + 0xa4) = fVar6;
        }
        if (fVar9 < *(float *)(unaff_ESI + 0x98)) {
          *(float *)(unaff_ESI + 0x98) = fVar9;
        }
        if (*(float *)(unaff_ESI + 0xa8) <= fVar8 && fVar8 != *(float *)(unaff_ESI + 0xa8)) {
          *(float *)(unaff_ESI + 0xa8) = fVar8;
        }
        if (fVar10 < *(float *)(unaff_ESI + 0x9c)) {
          *(float *)(unaff_ESI + 0x9c) = fVar10;
        }
        if (*(float *)(unaff_ESI + 0xac) <= fVar11 && fVar11 != *(float *)(unaff_ESI + 0xac)) {
          *(float *)(unaff_ESI + 0xac) = fVar11;
        }
        uVar1 = uVar1 + 1;
        iVar3 = iVar3 + 0x7c;
      } while (uVar1 < (uint)((*(int *)(unaff_ESI + 0x80) - *(int *)(unaff_ESI + 0x7c)) / 0x7c));
    }
    *(float *)(unaff_ESI + 0xb4) =
         (*(float *)(unaff_ESI + 0xa4) + *(float *)(unaff_ESI + 0x94)) * 0.5;
    *(float *)(unaff_ESI + 0xb8) =
         (*(float *)(unaff_ESI + 0xa8) + *(float *)(unaff_ESI + 0x98)) * 0.5;
    *(float *)(unaff_ESI + 0xbc) =
         (*(float *)(unaff_ESI + 0xac) + *(float *)(unaff_ESI + 0x9c)) * 0.5;
    *(undefined4 *)(unaff_ESI + 0xc4) = 0;
    uVar1 = 0;
    if (*(int *)(unaff_ESI + 0x50) - *(int *)(unaff_ESI + 0x4c) >> 2 != 0) {
      do {
        uVar4 = 0;
        if (*(int *)(*(int *)(*(int *)(unaff_ESI + 0x4c) + uVar1 * 4) + 8) != 0) {
          iVar3 = 0;
          do {
            iVar2 = *(int *)(*(int *)(*(int *)(unaff_ESI + 0x4c) + uVar1 * 4) + 0xc);
            fVar12 = *(float *)(iVar2 + 8 + iVar3) - *(float *)(unaff_ESI + 0xbc);
            fVar11 = *(float *)(iVar2 + 4 + iVar3) - *(float *)(unaff_ESI + 0xb8);
            fVar8 = *(float *)(iVar2 + iVar3) - *(float *)(unaff_ESI + 0xb4);
            fVar5 = FUN_0040d196(fVar12 * fVar12 + fVar11 * fVar11 + fVar8 * fVar8);
            if ((float10)*(float *)(unaff_ESI + 0xc4) < fVar5) {
              *(float *)(unaff_ESI + 0xc4) = (float)fVar5;
            }
            uVar4 = uVar4 + 1;
            iVar3 = iVar3 + 0x10;
          } while (uVar4 < *(uint *)(*(int *)(*(int *)(unaff_ESI + 0x4c) + uVar1 * 4) + 8));
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)(*(int *)(unaff_ESI + 0x50) - *(int *)(unaff_ESI + 0x4c) >> 2));
    }
    iVar2 = *(int *)(unaff_ESI + 0x60) - *(int *)(unaff_ESI + 0x5c);
    iVar3 = iVar2 >> 0x1f;
    uVar1 = 0;
    if (iVar2 / 0x24 + iVar3 != iVar3) {
      iVar3 = *(int *)(unaff_ESI + 0x5c);
      iVar2 = 0;
      do {
        fVar12 = *(float *)(iVar2 + 8 + iVar3) - *(float *)(unaff_ESI + 0xbc);
        fVar11 = *(float *)(iVar2 + 4 + iVar3) - *(float *)(unaff_ESI + 0xb8);
        fVar8 = *(float *)(iVar2 + iVar3) - *(float *)(unaff_ESI + 0xb4);
        fVar5 = FUN_0040d196(fVar12 * fVar12 + fVar11 * fVar11 + fVar8 * fVar8);
        iVar3 = *(int *)(unaff_ESI + 0x5c);
        fVar8 = *(float *)(iVar2 + 0x10 + iVar3) + (float)fVar5;
        if (*(float *)(unaff_ESI + 0xc4) <= fVar8 && fVar8 != *(float *)(unaff_ESI + 0xc4)) {
          *(float *)(unaff_ESI + 0xc4) = fVar8;
        }
        uVar1 = uVar1 + 1;
        iVar2 = iVar2 + 0x24;
      } while (uVar1 < (uint)((*(int *)(unaff_ESI + 0x60) - *(int *)(unaff_ESI + 0x5c)) / 0x24));
    }
    iVar2 = *(int *)(unaff_ESI + 0x70) - *(int *)(unaff_ESI + 0x6c);
    iVar3 = iVar2 >> 0x1f;
    uVar1 = 0;
    if (iVar2 / 0x28 + iVar3 != iVar3) {
      iVar3 = 0;
      do {
        iVar2 = *(int *)(unaff_ESI + 0x6c);
        fVar12 = *(float *)(iVar2 + 8 + iVar3) - *(float *)(unaff_ESI + 0xbc);
        fVar11 = *(float *)(iVar2 + 4 + iVar3) - *(float *)(unaff_ESI + 0xb8);
        fVar8 = *(float *)(iVar2 + iVar3) - *(float *)(unaff_ESI + 0xb4);
        fVar5 = FUN_0040d196(fVar12 * fVar12 + fVar11 * fVar11 + fVar8 * fVar8);
        if ((float10)*(float *)(unaff_ESI + 0xc4) < fVar5) {
          *(float *)(unaff_ESI + 0xc4) = (float)fVar5;
        }
        iVar2 = *(int *)(unaff_ESI + 0x6c);
        fVar8 = *(float *)(iVar3 + 0x20 + iVar2);
        fVar12 = (*(float *)(iVar3 + 4 + iVar2) + *(float *)(iVar3 + 0x14 + iVar2) * fVar8) -
                 *(float *)(unaff_ESI + 0xb8);
        fVar11 = (*(float *)(iVar3 + iVar2) + *(float *)(iVar3 + 0x10 + iVar2) * fVar8) -
                 *(float *)(unaff_ESI + 0xb4);
        fVar8 = (*(float *)(iVar3 + 8 + iVar2) + *(float *)(iVar3 + 0x18 + iVar2) * fVar8) -
                *(float *)(unaff_ESI + 0xbc);
        fVar5 = FUN_0040d196(fVar8 * fVar8 + fVar12 * fVar12 + fVar11 * fVar11);
        if ((float10)*(float *)(unaff_ESI + 0xc4) < fVar5) {
          *(float *)(unaff_ESI + 0xc4) = (float)fVar5;
        }
        uVar1 = uVar1 + 1;
        iVar3 = iVar3 + 0x28;
      } while (uVar1 < (uint)((*(int *)(unaff_ESI + 0x70) - *(int *)(unaff_ESI + 0x6c)) / 0x28));
    }
    uVar1 = 0;
    if ((*(int *)(unaff_ESI + 0x80) - *(int *)(unaff_ESI + 0x7c)) / 0x7c != 0) {
      iVar3 = 0;
      do {
        fVar11 = *(float *)(iVar3 + 0x24 + *(int *)(unaff_ESI + 0x7c)) * 0.5;
        fVar8 = *(float *)(iVar3 + 0x10 + *(int *)(unaff_ESI + 0x7c));
        fVar5 = FUN_0040d196(fVar11 * fVar11 + fVar8 * fVar8);
        if ((float10)*(float *)(unaff_ESI + 0xc4) < fVar5) {
          *(float *)(unaff_ESI + 0xc4) = (float)fVar5;
        }
        uVar1 = uVar1 + 1;
        iVar3 = iVar3 + 0x7c;
      } while (uVar1 < (uint)((*(int *)(unaff_ESI + 0x80) - *(int *)(unaff_ESI + 0x7c)) / 0x7c));
    }
    *(undefined4 *)(unaff_ESI + 0x90) = 1;
  }
  return;
}

