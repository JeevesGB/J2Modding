// FUN_005ce760 at 005ce760

uint FUN_005ce760(uint param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  uint *unaff_ESI;
  uint uVar10;
  
  if (param_1 == 0) {
    unaff_ESI[1] = *unaff_ESI;
    return *unaff_ESI;
  }
  if (unaff_ESI[2] < param_1) {
    piVar2 = FUN_00571db0();
    uVar3 = FUN_0056e300(param_1 * 0x30,0x10,0,0,piVar2);
    uVar6 = (int)(unaff_ESI[1] - *unaff_ESI) / 0x30;
    if (*unaff_ESI != 0) {
      uVar10 = param_1;
      if (uVar6 < param_1) {
        uVar10 = uVar6;
      }
      uVar4 = 0;
      if (3 < (int)uVar10) {
        iVar7 = -uVar3;
        iVar9 = (uVar10 - 4 >> 2) + 1;
        uVar4 = iVar9 * 4;
        puVar5 = (undefined4 *)(uVar3 + 0x48);
        do {
          if (puVar5 != (undefined4 *)&DAT_00000048) {
            puVar8 = (undefined4 *)((int)puVar5 + *unaff_ESI + iVar7 + -0x48);
            puVar5[-0x12] = *puVar8;
            puVar5[-0x11] = puVar8[1];
            puVar5[-0x10] = puVar8[2];
            puVar5[-0xe] = puVar8[4];
            puVar5[-0xd] = puVar8[5];
            puVar5[-0xc] = puVar8[6];
            puVar5[-10] = puVar8[8];
            puVar5[-9] = puVar8[9];
            puVar5[-8] = puVar8[10];
          }
          if (puVar5 != (undefined4 *)0x18) {
            iVar1 = *unaff_ESI + iVar7 + -0x18;
            puVar5[-6] = *(undefined4 *)((int)puVar5 + *unaff_ESI + iVar7 + -0x18);
            puVar5[-5] = *(undefined4 *)((int)puVar5 + iVar1 + 4);
            puVar5[-4] = *(undefined4 *)((int)puVar5 + iVar1 + 8);
            puVar5[-2] = *(undefined4 *)((int)puVar5 + iVar1 + 0x10);
            puVar5[-1] = *(undefined4 *)((int)puVar5 + iVar1 + 0x14);
            *puVar5 = *(undefined4 *)((int)puVar5 + iVar1 + 0x18);
            puVar5[2] = *(undefined4 *)((int)puVar5 + iVar1 + 0x20);
            puVar5[3] = *(undefined4 *)((int)puVar5 + iVar1 + 0x24);
            puVar5[4] = *(undefined4 *)((int)puVar5 + iVar1 + 0x28);
          }
          if (puVar5 + 6 != (undefined4 *)0x0) {
            puVar8 = (undefined4 *)((int)puVar5 + *unaff_ESI + (0x18 - uVar3));
            puVar5[6] = *puVar8;
            puVar5[7] = puVar8[1];
            puVar5[8] = puVar8[2];
            puVar5[10] = puVar8[4];
            puVar5[0xb] = puVar8[5];
            puVar5[0xc] = puVar8[6];
            puVar5[0xe] = puVar8[8];
            puVar5[0xf] = puVar8[9];
            puVar5[0x10] = puVar8[10];
          }
          if (puVar5 + 0x12 != (undefined4 *)0x0) {
            puVar8 = (undefined4 *)((int)puVar5 + *unaff_ESI + (0x48 - uVar3));
            puVar5[0x12] = *puVar8;
            puVar5[0x13] = puVar8[1];
            puVar5[0x14] = puVar8[2];
            puVar5[0x16] = puVar8[4];
            puVar5[0x17] = puVar8[5];
            puVar5[0x18] = puVar8[6];
            puVar5[0x1a] = puVar8[8];
            puVar5[0x1b] = puVar8[9];
            puVar5[0x1c] = puVar8[10];
          }
          puVar5 = puVar5 + 0x30;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      if (uVar4 < uVar10) {
        puVar5 = (undefined4 *)(uVar4 * 0x30 + 0x18 + uVar3);
        iVar7 = uVar10 - uVar4;
        do {
          if (puVar5 != (undefined4 *)0x18) {
            puVar8 = (undefined4 *)((int)puVar5 + *unaff_ESI + (-0x18 - uVar3));
            puVar5[-6] = *puVar8;
            puVar5[-5] = puVar8[1];
            puVar5[-4] = puVar8[2];
            puVar5[-2] = puVar8[4];
            puVar5[-1] = puVar8[5];
            *puVar5 = puVar8[6];
            puVar5[2] = puVar8[8];
            puVar5[3] = puVar8[9];
            puVar5[4] = puVar8[10];
          }
          puVar5 = puVar5 + 0xc;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = uVar3;
    unaff_ESI[1] = uVar6 * 0x30 + uVar3;
    unaff_ESI[2] = param_1;
  }
  else {
    iVar7 = unaff_ESI[1] - *unaff_ESI;
    uVar6 = iVar7 * 0x2aaaaaab;
    if (param_1 < (uint)(iVar7 / 0x30)) {
      unaff_ESI[1] = param_1 * 0x30 + *unaff_ESI;
      return uVar6;
    }
  }
  return uVar6;
}

