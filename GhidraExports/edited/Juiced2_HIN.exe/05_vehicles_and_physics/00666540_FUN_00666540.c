// FUN_00666540 at 00666540

void FUN_00666540(void)

{
  uint *puVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  code *pcVar5;
  uint uVar6;
  LONG LVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int unaff_ESI;
  float fVar13;
  float fVar14;
  int *local_4;
  
  *(undefined4 *)(unaff_ESI + 0x8bc) = 0x7f7fffff;
  *(undefined4 *)(unaff_ESI + 0x8c0) = 0x7f7fffff;
  uVar10 = *(uint *)(unaff_ESI + 0x34);
  fVar13 = -3.4028235e+38;
  uVar6 = 0;
  fVar14 = -3.4028235e+38;
  if (uVar10 != 0) {
    pfVar8 = *(float **)(unaff_ESI + 0x38);
    do {
      fVar3 = *pfVar8;
      if (*(float *)(unaff_ESI + 0x8bc) <= fVar3) {
        if (fVar14 < fVar3) {
          fVar14 = fVar3;
        }
      }
      else {
        *(float *)(unaff_ESI + 0x8bc) = fVar3;
      }
      fVar3 = pfVar8[2];
      if (*(float *)(unaff_ESI + 0x8c0) <= fVar3) {
        if (fVar13 < fVar3) {
          fVar13 = fVar3;
        }
      }
      else {
        *(float *)(unaff_ESI + 0x8c0) = fVar3;
      }
      uVar6 = uVar6 + 1;
      pfVar8 = pfVar8 + 4;
    } while (uVar6 < uVar10);
  }
  if (uVar10 == 0) {
    *(undefined4 *)(unaff_ESI + 0x8c4) = 0;
    *(undefined4 *)(unaff_ESI + 0x8c8) = 0;
    *(undefined4 *)(unaff_ESI + 0x8bc) = 0;
    *(undefined4 *)(unaff_ESI + 0x8c0) = 0;
  }
  else {
    fVar13 = DAT_00773480 / ((fVar13 - *(float *)(unaff_ESI + 0x8c0)) + 1.1920929e-07);
    *(float *)(unaff_ESI + 0x8c4) =
         DAT_00773480 / ((fVar14 - *(float *)(unaff_ESI + 0x8bc)) + 1.1920929e-07);
    *(float *)(unaff_ESI + 0x8c8) = fVar13;
  }
  iVar11 = 0x10;
  do {
    iVar11 = iVar11 + -1;
    iVar9 = 0x10;
    do {
      iVar9 = iVar9 + -1;
      iVar2 = iVar11 * 0x10 + iVar9;
      if (iVar9 == 0) {
        *(undefined1 *)(unaff_ESI + 0xbc + iVar2 * 8) = 0;
        *(undefined1 *)(unaff_ESI + 0xbe + iVar2 * 8) = 1;
      }
      else if (iVar9 == 0xf) {
        *(undefined1 *)(unaff_ESI + 0xbc + iVar2 * 8) = 0xe;
        *(undefined1 *)(unaff_ESI + 0xbe + iVar2 * 8) = 0xf;
      }
      else {
        *(char *)(unaff_ESI + 0xbc + iVar2 * 8) = (char)iVar9 + -1;
        *(char *)(unaff_ESI + 0xbe + iVar2 * 8) = (char)iVar9 + '\x01';
      }
      if (iVar11 == 0) {
        *(undefined1 *)(unaff_ESI + 0xbd + iVar2 * 8) = 0;
        *(undefined1 *)(unaff_ESI + 0xbf + iVar2 * 8) = 1;
      }
      else if (iVar11 == 0xf) {
        *(undefined1 *)(unaff_ESI + 0xbd + iVar2 * 8) = 0xe;
        *(undefined1 *)(unaff_ESI + 0xbf + iVar2 * 8) = 0xf;
      }
      else {
        *(char *)(unaff_ESI + 0xbd + iVar2 * 8) = (char)iVar11 + -1;
        *(char *)(unaff_ESI + 0xbf + iVar2 * 8) = (char)iVar11 + '\x01';
      }
    } while (iVar9 != 0);
  } while (iVar11 != 0);
  piVar12 = (int *)(unaff_ESI + 0xc0);
  local_4 = (int *)0x100;
  do {
    piVar4 = (int *)*piVar12;
    if (piVar4 != (int *)0x0) {
      puVar1 = (uint *)(piVar4 + 1);
      *piVar12 = 0;
      LVar7 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
      if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
        uVar10 = *puVar1;
        pcVar5 = *(code **)(*piVar4 + 8);
        *puVar1 = 0xd0d0d0d0;
        (*pcVar5)(~(uVar10 >> 0x1f) & 1);
      }
    }
    piVar12 = piVar12 + 2;
    local_4 = (int *)((int)local_4 + -1);
  } while (local_4 != (int *)0x0);
  uVar6 = 0;
  uVar10 = *(int *)(unaff_ESI + 0x8c) - *(int *)(unaff_ESI + 0x88) >> 2;
  if (uVar10 != 0) {
    local_4 = (int *)0x0;
    do {
      *(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 0x88) + uVar6 * 4) + 0x1c) = 0xffffffff;
      FUN_006669e0(uVar10,unaff_ESI);
      piVar12 = *(int **)(uVar6 * 4 + *(int *)(unaff_ESI + 0x88));
      if ((piVar12 == (int *)0x0) || (iVar11 = FUN_0056f040((int)piVar12), iVar11 == 0)) {
        piVar12 = (int *)0x0;
      }
      local_4 = piVar12;
      FUN_00666aa0(*(void **)(*(int *)(*(int *)(unaff_ESI + 0x88) + uVar6 * 4) + 0x1000),unaff_ESI,
                   (int *)&local_4);
      if (piVar12 != (int *)0x0) {
        puVar1 = (uint *)(piVar12 + 1);
        uVar10 = InterlockedDecrement((LONG *)puVar1);
        if ((uVar10 & 0x3fff) == 0) {
          if (0x4000 < (uVar10 & 0x7ffc000)) {
            (**(code **)(*piVar12 + 0xc))();
          }
          LVar7 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
          if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
            uVar10 = *puVar1;
            pcVar5 = *(code **)(*piVar12 + 8);
            *puVar1 = 0xd0d0d0d0;
            (*pcVar5)(~(uVar10 >> 0x1f) & 1);
          }
        }
      }
      uVar6 = uVar6 + 1;
      uVar10 = *(int *)(unaff_ESI + 0x8c) - *(int *)(unaff_ESI + 0x88) >> 2;
    } while (uVar6 < uVar10);
  }
  return;
}

