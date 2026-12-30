// FUN_005ce5b0 at 005ce5b0

void FUN_005ce5b0(uint param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *unaff_ESI;
  uint uVar10;
  
  if (param_1 == 0) {
    unaff_ESI[1] = *unaff_ESI;
    return;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar1 = FUN_00571db0();
    iVar2 = FUN_0056e300(param_1 << 4,0x10,0,0,piVar1);
    uVar9 = unaff_ESI[1] - *unaff_ESI >> 4;
    if (*unaff_ESI != 0) {
      uVar10 = param_1;
      if (uVar9 < param_1) {
        uVar10 = uVar9;
      }
      uVar3 = 0;
      if (3 < (int)uVar10) {
        iVar8 = -iVar2;
        iVar7 = (uVar10 - 4 >> 2) + 1;
        uVar3 = iVar7 * 4;
        puVar4 = (undefined4 *)(iVar2 + 0x18);
        do {
          if (puVar4 != (undefined4 *)0x18) {
            puVar6 = (undefined4 *)((int)puVar4 + *unaff_ESI + iVar8 + -0x18);
            puVar4[-6] = *puVar6;
            puVar4[-5] = puVar6[1];
            puVar4[-4] = puVar6[2];
          }
          if (puVar4 != (undefined4 *)0x8) {
            iVar5 = *unaff_ESI + iVar8 + -8;
            puVar4[-2] = *(undefined4 *)((int)puVar4 + *unaff_ESI + iVar8 + -8);
            puVar4[-1] = *(undefined4 *)((int)puVar4 + iVar5 + 4);
            *puVar4 = *(undefined4 *)((int)puVar4 + iVar5 + 8);
          }
          if (puVar4 + 2 != (undefined4 *)0x0) {
            puVar6 = (undefined4 *)((int)puVar4 + *unaff_ESI + (8 - iVar2));
            puVar4[2] = *puVar6;
            puVar4[3] = puVar6[1];
            puVar4[4] = puVar6[2];
          }
          if (puVar4 + 6 != (undefined4 *)0x0) {
            puVar6 = (undefined4 *)((int)puVar4 + *unaff_ESI + (0x18 - iVar2));
            puVar4[6] = *puVar6;
            puVar4[7] = puVar6[1];
            puVar4[8] = puVar6[2];
          }
          puVar4 = puVar4 + 0x10;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (uVar3 < uVar10) {
        iVar8 = uVar3 * 0x10;
        puVar4 = (undefined4 *)(iVar8 + iVar2);
        iVar7 = uVar10 - uVar3;
        do {
          if (puVar4 != (undefined4 *)0x0) {
            iVar5 = *unaff_ESI + iVar8;
            *puVar4 = *(undefined4 *)(*unaff_ESI + iVar8);
            puVar4[1] = *(undefined4 *)(iVar5 + 4);
            puVar4[2] = *(undefined4 *)(iVar5 + 8);
          }
          iVar8 = iVar8 + 0x10;
          puVar4 = puVar4 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = iVar2;
    unaff_ESI[1] = uVar9 * 0x10 + iVar2;
    unaff_ESI[2] = param_1;
  }
  else if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 4)) {
    unaff_ESI[1] = param_1 * 0x10 + *unaff_ESI;
    return;
  }
  return;
}

