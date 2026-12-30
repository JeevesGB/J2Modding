// FUN_006271e0 at 006271e0

void FUN_006271e0(uint param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int *unaff_ESI;
  uint uVar8;
  int iVar9;
  uint local_10;
  
  if (param_1 == 0) {
    unaff_ESI[1] = *unaff_ESI;
    return;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar2 = FUN_00571db0();
    iVar3 = FUN_0056e300(param_1 << 5,0x10,0,0,piVar2);
    uVar7 = unaff_ESI[1] - *unaff_ESI >> 5;
    if (*unaff_ESI != 0) {
      uVar8 = param_1;
      if (uVar7 < param_1) {
        uVar8 = uVar7;
      }
      local_10 = 0;
      if (3 < (int)uVar8) {
        iVar9 = -iVar3;
        iVar6 = (uVar8 - 4 >> 2) + 1;
        local_10 = iVar6 * 4;
        puVar4 = (undefined4 *)(iVar3 + 0x34);
        do {
          if (puVar4 != (undefined4 *)0x34) {
            puVar5 = (undefined4 *)((int)puVar4 + *unaff_ESI + iVar9 + -0x34);
            puVar4[-0xd] = *puVar5;
            puVar4[-0xc] = puVar5[1];
            puVar4[-0xb] = puVar5[2];
            puVar4[-10] = puVar5[3];
            puVar4[-9] = puVar5[4];
            puVar4[-8] = puVar5[5];
            puVar4[-7] = puVar5[6];
            puVar4[-6] = puVar5[7];
          }
          if (puVar4 != (undefined4 *)0x14) {
            iVar1 = *unaff_ESI + iVar9 + -0x14;
            puVar4[-5] = *(undefined4 *)((int)puVar4 + *unaff_ESI + iVar9 + -0x14);
            puVar4[-4] = *(undefined4 *)((int)puVar4 + iVar1 + 4);
            puVar4[-3] = *(undefined4 *)((int)puVar4 + iVar1 + 8);
            puVar4[-2] = *(undefined4 *)((int)puVar4 + iVar1 + 0xc);
            puVar4[-1] = *(undefined4 *)((int)puVar4 + iVar1 + 0x10);
            *puVar4 = *(undefined4 *)((int)puVar4 + iVar1 + 0x14);
            puVar4[1] = *(undefined4 *)((int)puVar4 + iVar1 + 0x18);
            puVar4[2] = *(undefined4 *)((int)puVar4 + iVar1 + 0x1c);
          }
          if (puVar4 + 3 != (undefined4 *)0x0) {
            puVar5 = (undefined4 *)((int)puVar4 + *unaff_ESI + (0xc - iVar3));
            puVar4[3] = *puVar5;
            puVar4[4] = puVar5[1];
            puVar4[5] = puVar5[2];
            puVar4[6] = puVar5[3];
            puVar4[7] = puVar5[4];
            puVar4[8] = puVar5[5];
            puVar4[9] = puVar5[6];
            puVar4[10] = puVar5[7];
          }
          if (puVar4 + 0xb != (undefined4 *)0x0) {
            puVar5 = (undefined4 *)((int)puVar4 + *unaff_ESI + (0x2c - iVar3));
            puVar4[0xb] = *puVar5;
            puVar4[0xc] = puVar5[1];
            puVar4[0xd] = puVar5[2];
            puVar4[0xe] = puVar5[3];
            puVar4[0xf] = puVar5[4];
            puVar4[0x10] = puVar5[5];
            puVar4[0x11] = puVar5[6];
            puVar4[0x12] = puVar5[7];
          }
          puVar4 = puVar4 + 0x20;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      if (local_10 < uVar8) {
        iVar9 = uVar8 - local_10;
        puVar4 = (undefined4 *)(local_10 * 0x20 + 0x14 + iVar3);
        do {
          if (puVar4 != (undefined4 *)0x14) {
            puVar5 = (undefined4 *)((int)puVar4 + *unaff_ESI + (-0x14 - iVar3));
            puVar4[-5] = *puVar5;
            puVar4[-4] = puVar5[1];
            puVar4[-3] = puVar5[2];
            puVar4[-2] = puVar5[3];
            puVar4[-1] = puVar5[4];
            *puVar4 = puVar5[5];
            puVar4[1] = puVar5[6];
            puVar4[2] = puVar5[7];
          }
          puVar4 = puVar4 + 8;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = iVar3;
    unaff_ESI[1] = uVar7 * 0x20 + iVar3;
    unaff_ESI[2] = param_1;
  }
  else if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 5)) {
    unaff_ESI[1] = param_1 * 0x20 + *unaff_ESI;
    return;
  }
  return;
}

