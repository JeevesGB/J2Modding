// FUN_00653670 at 00653670

undefined4 * FUN_00653670(undefined4 *param_1)

{
  uint *lpAddend;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  LONG LVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  int unaff_EDI;
  
  puVar6 = param_1;
  param_1[1] = 0x4001;
  *param_1 = jet::Physics::public_interface::IObjectProperties::vftable;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  piVar4 = param_1 + 0x13;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  param_1[2] = *(undefined4 *)(unaff_EDI + 8);
  pcVar7 = (char *)(unaff_EDI + 0xc);
  iVar12 = 0xc - (int)pcVar7;
  do {
    cVar1 = *pcVar7;
    pcVar7[(int)param_1 + iVar12] = cVar1;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  param_1 = (undefined4 *)0x0;
  if (*(int *)(unaff_EDI + 0x50) - *(int *)(unaff_EDI + 0x4c) >> 2 != 0) {
    do {
      iVar12 = *(int *)(unaff_EDI + 0x4c);
      iVar10 = puVar6[0x15];
      if (puVar6[0x14] == *piVar4 + iVar10 * 4) {
        uVar9 = ((uint)(iVar10 * 3) >> 1) + 1;
        if (iVar10 == 0) {
          uVar9 = 1;
        }
        FUN_00692ca0(uVar9);
      }
      piVar2 = (int *)puVar6[0x14];
      puVar6[0x14] = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        iVar12 = *(int *)(iVar12 + (int)param_1 * 4);
        *piVar2 = iVar12;
        if (iVar12 != 0) {
          InterlockedIncrement((LONG *)(iVar12 + 4));
        }
      }
      param_1 = (undefined4 *)((int)param_1 + 1);
    } while (param_1 < (undefined4 *)(*(int *)(unaff_EDI + 0x50) - *(int *)(unaff_EDI + 0x4c) >> 2))
    ;
  }
  iVar10 = *(int *)(unaff_EDI + 0x60) - *(int *)(unaff_EDI + 0x5c);
  iVar12 = iVar10 >> 0x1f;
  uVar9 = 0;
  if (iVar10 / 0x24 + iVar12 != iVar12) {
    do {
      FUN_0066d190(puVar6 + 0x17);
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)((*(int *)(unaff_EDI + 0x60) - *(int *)(unaff_EDI + 0x5c)) / 0x24));
  }
  uVar9 = 0;
  iVar10 = *(int *)(unaff_EDI + 0x70) - *(int *)(unaff_EDI + 0x6c);
  iVar12 = iVar10 >> 0x1f;
  if (iVar10 / 0x28 + iVar12 != iVar12) {
    param_1 = (undefined4 *)0x0;
    do {
      iVar12 = puVar6[0x1d];
      puVar13 = (undefined4 *)(*(int *)(unaff_EDI + 0x6c) + (int)param_1);
      if (puVar6[0x1c] == puVar6[0x1b] + iVar12 * 0x28) {
        uVar11 = ((uint)(iVar12 * 3) >> 1) + 1;
        if (iVar12 == 0) {
          uVar11 = 1;
        }
        FUN_0066e4a0(puVar6 + 0x1b,uVar11);
      }
      puVar3 = (undefined4 *)puVar6[0x1c];
      puVar6[0x1c] = puVar3 + 10;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *puVar13;
        puVar3[1] = puVar13[1];
        puVar3[2] = puVar13[2];
        puVar3[4] = puVar13[4];
        puVar3[5] = puVar13[5];
        puVar3[6] = puVar13[6];
        puVar3[8] = puVar13[8];
        iVar12 = puVar13[9];
        puVar3[9] = iVar12;
        if (iVar12 != 0) {
          InterlockedIncrement((LONG *)(iVar12 + 4));
        }
      }
      param_1 = param_1 + 10;
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)((*(int *)(unaff_EDI + 0x70) - *(int *)(unaff_EDI + 0x6c)) / 0x28));
  }
  iVar10 = *(int *)(unaff_EDI + 0x80) - *(int *)(unaff_EDI + 0x7c);
  iVar12 = iVar10 >> 0x1f;
  uVar9 = 0;
  if (iVar10 / 0x7c + iVar12 != iVar12) {
    iVar12 = 0;
    do {
      FUN_0066d320((undefined4 *)(*(int *)(unaff_EDI + 0x7c) + iVar12));
      uVar9 = uVar9 + 1;
      iVar12 = iVar12 + 0x7c;
    } while (uVar9 < (uint)((*(int *)(unaff_EDI + 0x80) - *(int *)(unaff_EDI + 0x7c)) / 0x7c));
  }
  iVar12 = *(int *)(unaff_EDI + 0x8c);
  if (iVar12 != puVar6[0x23]) {
    if (iVar12 != 0) {
      InterlockedIncrement((LONG *)(iVar12 + 4));
    }
    piVar4 = (int *)puVar6[0x23];
    puVar6[0x23] = *(undefined4 *)(unaff_EDI + 0x8c);
    if (piVar4 != (int *)0x0) {
      lpAddend = (uint *)(piVar4 + 1);
      uVar9 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar9 & 0x3fff) == 0) {
        if (0x4000 < (uVar9 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        LVar8 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
          uVar9 = *lpAddend;
          pcVar5 = *(code **)(*piVar4 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar5)(~(uVar9 >> 0x1f) & 1);
        }
      }
    }
  }
  puVar6[0x24] = *(undefined4 *)(unaff_EDI + 0x90);
  puVar6[0x25] = *(undefined4 *)(unaff_EDI + 0x94);
  puVar6[0x26] = *(undefined4 *)(unaff_EDI + 0x98);
  puVar6[0x27] = *(undefined4 *)(unaff_EDI + 0x9c);
  puVar6[0x29] = *(undefined4 *)(unaff_EDI + 0xa4);
  puVar6[0x2a] = *(undefined4 *)(unaff_EDI + 0xa8);
  puVar6[0x2b] = *(undefined4 *)(unaff_EDI + 0xac);
  puVar6[0x2d] = *(undefined4 *)(unaff_EDI + 0xb4);
  puVar6[0x2e] = *(undefined4 *)(unaff_EDI + 0xb8);
  puVar6[0x2f] = *(undefined4 *)(unaff_EDI + 0xbc);
  puVar6[0x31] = *(undefined4 *)(unaff_EDI + 0xc4);
  puVar6[0x32] = *(undefined4 *)(unaff_EDI + 200);
  puVar6[0x33] = *(undefined4 *)(unaff_EDI + 0xcc);
  puVar6[0x34] = *(undefined4 *)(unaff_EDI + 0xd0);
  puVar6[0x35] = *(undefined4 *)(unaff_EDI + 0xd4);
  puVar6[0x36] = *(undefined4 *)(unaff_EDI + 0xd8);
  puVar6[0x37] = *(undefined4 *)(unaff_EDI + 0xdc);
  puVar6[0x38] = *(undefined4 *)(unaff_EDI + 0xe0);
  puVar6[0x39] = *(undefined4 *)(unaff_EDI + 0xe4);
  puVar6[0x3a] = *(undefined4 *)(unaff_EDI + 0xe8);
  puVar6[0x3c] = *(undefined4 *)(unaff_EDI + 0xf0);
  puVar6[0x3d] = *(undefined4 *)(unaff_EDI + 0xf4);
  puVar6[0x3e] = *(undefined4 *)(unaff_EDI + 0xf8);
  puVar6[0x3f] = *(undefined4 *)(unaff_EDI + 0xfc);
  puVar6[0x41] = *(undefined4 *)(unaff_EDI + 0x104);
  puVar6[0x42] = *(undefined4 *)(unaff_EDI + 0x108);
  puVar6[0x43] = *(undefined4 *)(unaff_EDI + 0x10c);
  puVar6[0x44] = *(undefined4 *)(unaff_EDI + 0x110);
  puVar6[0x45] = *(undefined4 *)(unaff_EDI + 0x114);
  return puVar6;
}

