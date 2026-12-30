// FUN_0066df00 at 0066df00

int FUN_0066df00(uint param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *unaff_ESI;
  int local_14;
  
  if (param_1 == 0) {
    unaff_ESI[1] = *unaff_ESI;
    return *unaff_ESI;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar3 = FUN_00571db0();
    iVar6 = FUN_0056e300(param_1 * 0x30,0x10,0,0,piVar3);
    iVar7 = unaff_ESI[1] - *unaff_ESI;
    iVar9 = iVar7 * 0x2aaaaaab;
    uVar1 = iVar7 / 0x30;
    if (*unaff_ESI != 0) {
      uVar8 = param_1;
      if (uVar1 < param_1) {
        uVar8 = uVar1;
      }
      uVar4 = 0;
      if (3 < (int)uVar8) {
        iVar9 = (uVar8 - 4 >> 2) + 1;
        uVar4 = iVar9 * 4;
        puVar5 = (undefined4 *)(iVar6 + 0x50);
        do {
          if (puVar5 != (undefined4 *)0x50) {
            iVar7 = *unaff_ESI + (-0x50 - iVar6);
            puVar5[-0x14] = *(undefined4 *)(iVar7 + (int)puVar5);
            puVar5[-0x13] = *(undefined4 *)(iVar7 + 4 + (int)puVar5);
            puVar5[-0x12] = *(undefined4 *)((int)puVar5 + iVar7 + 8);
            puVar5[-0x11] = *(undefined4 *)((int)puVar5 + iVar7 + 0xc);
            puVar5[-0x10] = *(undefined4 *)((int)puVar5 + iVar7 + 0x10);
            puVar5[-0xe] = *(undefined4 *)((int)puVar5 + iVar7 + 0x18);
            puVar5[-0xd] = *(undefined4 *)((int)puVar5 + iVar7 + 0x1c);
            puVar5[-0xc] = *(undefined4 *)((int)puVar5 + iVar7 + 0x20);
            puVar5[-10] = *(undefined4 *)((int)puVar5 + iVar7 + 0x28);
            puVar5[-9] = *(undefined4 *)((int)puVar5 + iVar7 + 0x2c);
          }
          if (puVar5 != (undefined4 *)0x20) {
            iVar7 = *unaff_ESI + (-0x50 - iVar6);
            puVar5[-8] = *(undefined4 *)(iVar7 + 0x30 + (int)puVar5);
            puVar5[-7] = *(undefined4 *)(iVar7 + 0x34 + (int)puVar5);
            puVar5[-6] = *(undefined4 *)((int)puVar5 + iVar7 + 0x38);
            puVar5[-5] = *(undefined4 *)((int)puVar5 + iVar7 + 0x3c);
            puVar5[-4] = *(undefined4 *)((int)puVar5 + iVar7 + 0x40);
            puVar5[-2] = *(undefined4 *)((int)puVar5 + iVar7 + 0x48);
            puVar5[-1] = *(undefined4 *)((int)puVar5 + iVar7 + 0x4c);
            *puVar5 = *(undefined4 *)((int)puVar5 + iVar7 + 0x50);
            puVar5[2] = *(undefined4 *)((int)puVar5 + iVar7 + 0x58);
            puVar5[3] = *(undefined4 *)((int)puVar5 + iVar7 + 0x5c);
          }
          if (puVar5 + 4 != (undefined4 *)0x0) {
            iVar7 = *unaff_ESI + (0x10 - iVar6);
            puVar5[4] = *(undefined4 *)(iVar7 + (int)puVar5);
            puVar5[5] = *(undefined4 *)(iVar7 + 4 + (int)puVar5);
            puVar5[6] = *(undefined4 *)((int)puVar5 + iVar7 + 8);
            puVar5[7] = *(undefined4 *)((int)puVar5 + iVar7 + 0xc);
            puVar5[8] = *(undefined4 *)((int)puVar5 + iVar7 + 0x10);
            puVar5[10] = *(undefined4 *)((int)puVar5 + iVar7 + 0x18);
            puVar5[0xb] = *(undefined4 *)((int)puVar5 + iVar7 + 0x1c);
            puVar5[0xc] = *(undefined4 *)((int)puVar5 + iVar7 + 0x20);
            puVar5[0xe] = *(undefined4 *)((int)puVar5 + iVar7 + 0x28);
            puVar5[0xf] = *(undefined4 *)((int)puVar5 + iVar7 + 0x2c);
          }
          if (puVar5 + 0x10 != (undefined4 *)0x0) {
            iVar7 = *unaff_ESI + (0x40 - iVar6);
            puVar5[0x10] = *(undefined4 *)(iVar7 + (int)puVar5);
            puVar5[0x11] = *(undefined4 *)(iVar7 + 4 + (int)puVar5);
            puVar5[0x12] = *(undefined4 *)((int)puVar5 + iVar7 + 8);
            puVar5[0x13] = *(undefined4 *)((int)puVar5 + iVar7 + 0xc);
            puVar5[0x14] = *(undefined4 *)((int)puVar5 + iVar7 + 0x10);
            puVar5[0x16] = *(undefined4 *)((int)puVar5 + iVar7 + 0x18);
            puVar5[0x17] = *(undefined4 *)((int)puVar5 + iVar7 + 0x1c);
            puVar5[0x18] = *(undefined4 *)((int)puVar5 + iVar7 + 0x20);
            puVar5[0x1a] = *(undefined4 *)((int)puVar5 + iVar7 + 0x28);
            puVar5[0x1b] = *(undefined4 *)((int)puVar5 + iVar7 + 0x2c);
          }
          puVar5 = puVar5 + 0x30;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      if (uVar4 < uVar8) {
        iVar9 = -0x20 - iVar6;
        local_14 = uVar8 - uVar4;
        puVar5 = (undefined4 *)(uVar4 * 0x30 + 0x20 + iVar6);
        do {
          if (puVar5 != (undefined4 *)0x20) {
            iVar7 = *unaff_ESI;
            puVar5[-8] = *(undefined4 *)((int)puVar5 + iVar9 + iVar7);
            iVar2 = iVar9 + iVar7;
            puVar5[-7] = *(undefined4 *)((int)puVar5 + iVar9 + iVar7 + 4);
            puVar5[-6] = *(undefined4 *)((int)puVar5 + iVar2 + 8);
            puVar5[-5] = *(undefined4 *)((int)puVar5 + iVar2 + 0xc);
            puVar5[-4] = *(undefined4 *)((int)puVar5 + iVar2 + 0x10);
            puVar5[-2] = *(undefined4 *)((int)puVar5 + iVar2 + 0x18);
            puVar5[-1] = *(undefined4 *)((int)puVar5 + iVar2 + 0x1c);
            *puVar5 = *(undefined4 *)((int)puVar5 + iVar2 + 0x20);
            puVar5[2] = *(undefined4 *)((int)puVar5 + iVar2 + 0x28);
            puVar5[3] = *(undefined4 *)((int)puVar5 + iVar2 + 0x2c);
          }
          puVar5 = puVar5 + 0xc;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      iVar9 = FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = iVar6;
    unaff_ESI[1] = uVar1 * 0x30 + iVar6;
    unaff_ESI[2] = param_1;
  }
  else {
    iVar6 = unaff_ESI[1] - *unaff_ESI;
    iVar9 = iVar6 * 0x2aaaaaab;
    if (param_1 < (uint)(iVar6 / 0x30)) {
      unaff_ESI[1] = param_1 * 0x30 + *unaff_ESI;
      return iVar9;
    }
  }
  return iVar9;
}

