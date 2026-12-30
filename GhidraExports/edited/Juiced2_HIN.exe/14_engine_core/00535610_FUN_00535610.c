// FUN_00535610 at 00535610

void FUN_00535610(uint param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *unaff_ESI;
  
  if (param_1 == 0) {
    unaff_ESI[1] = *unaff_ESI;
    return;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar2 = FUN_00571db0();
    iVar3 = FUN_0056e300(param_1 * 8,0x10,0,0,piVar2);
    uVar9 = unaff_ESI[1] - *unaff_ESI >> 3;
    if (*unaff_ESI != 0) {
      uVar6 = param_1;
      if (uVar9 < param_1) {
        uVar6 = uVar9;
      }
      uVar8 = 0;
      if (3 < (int)uVar6) {
        iVar10 = -iVar3 + -0x14;
        iVar7 = (uVar6 - 4 >> 2) + 1;
        puVar4 = (undefined4 *)(iVar3 + 0x14);
        uVar8 = iVar7 * 4;
        do {
          if (puVar4 != (undefined4 *)0x14) {
            puVar5 = (undefined4 *)((int)puVar4 + *unaff_ESI + iVar10);
            puVar4[-5] = *puVar5;
            puVar4[-4] = puVar5[1];
          }
          if (puVar4 != (undefined4 *)0xc) {
            iVar1 = *unaff_ESI;
            puVar4[-3] = *(undefined4 *)((int)puVar4 + iVar1 + -iVar3 + -0xc);
            puVar4[-2] = *(undefined4 *)((int)puVar4 + iVar1 + iVar10 + 0xc);
          }
          if (puVar4 != (undefined4 *)&DAT_00000004) {
            puVar5 = (undefined4 *)((int)puVar4 + *unaff_ESI + (-4 - iVar3));
            puVar4[-1] = *puVar5;
            *puVar4 = puVar5[1];
          }
          if (puVar4 + 1 != (undefined4 *)0x0) {
            puVar5 = (undefined4 *)((int)puVar4 + *unaff_ESI + (4 - iVar3));
            puVar4[1] = *puVar5;
            puVar4[2] = puVar5[1];
          }
          puVar4 = puVar4 + 8;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (uVar8 < uVar6) {
        puVar4 = (undefined4 *)(iVar3 + uVar8 * 8);
        do {
          if (puVar4 != (undefined4 *)0x0) {
            iVar7 = *unaff_ESI;
            *puVar4 = *(undefined4 *)(iVar7 + uVar8 * 8);
            puVar4[1] = *(undefined4 *)(iVar7 + uVar8 * 8 + 4);
          }
          uVar8 = uVar8 + 1;
          puVar4 = puVar4 + 2;
        } while (uVar8 < uVar6);
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = iVar3;
    unaff_ESI[2] = param_1;
    unaff_ESI[1] = iVar3 + uVar9 * 8;
  }
  else if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 3)) {
    unaff_ESI[1] = *unaff_ESI + param_1 * 8;
    return;
  }
  return;
}

