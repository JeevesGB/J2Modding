// FUN_005a8ae0 at 005a8ae0

void FUN_005a8ae0(uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  if (param_1 == 0) {
    DAT_007ae474 = DAT_007ae470;
    return;
  }
  if (DAT_007ae478 < param_1) {
    piVar1 = FUN_00571db0();
    iVar2 = FUN_0056e300(param_1 * 8,0x10,0,0,piVar1);
    uVar6 = DAT_007ae474 - DAT_007ae470 >> 3;
    if (DAT_007ae470 != 0) {
      uVar9 = param_1;
      if (uVar6 < param_1) {
        uVar9 = uVar6;
      }
      uVar5 = 0;
      iVar4 = DAT_007ae470;
      if (3 < (int)uVar9) {
        puVar3 = (undefined4 *)(iVar2 + 0x14);
        iVar7 = -iVar2 + -0x14;
        iVar8 = (uVar9 - 4 >> 2) + 1;
        uVar5 = iVar8 * 4;
        do {
          if (puVar3 != (undefined4 *)0x14) {
            puVar3[-5] = *(undefined4 *)((int)puVar3 + iVar4 + iVar7);
            puVar3[-4] = *(undefined4 *)((int)puVar3 + iVar4 + iVar7 + 4);
            iVar4 = DAT_007ae470;
          }
          if (puVar3 != (undefined4 *)0xc) {
            puVar3[-3] = *(undefined4 *)((int)puVar3 + iVar4 + -iVar2 + -0xc);
            puVar3[-2] = *(undefined4 *)((int)puVar3 + iVar4 + iVar7 + 0xc);
            iVar4 = DAT_007ae470;
          }
          if (puVar3 != (undefined4 *)&DAT_00000004) {
            puVar3[-1] = *(undefined4 *)((int)puVar3 + iVar4 + (-4 - iVar2));
            *puVar3 = *(undefined4 *)((int)puVar3 + iVar4 + (-4 - iVar2) + 4);
            iVar4 = DAT_007ae470;
          }
          if (puVar3 + 1 != (undefined4 *)0x0) {
            puVar3[1] = *(undefined4 *)((int)puVar3 + iVar4 + (4 - iVar2));
            puVar3[2] = *(undefined4 *)((int)puVar3 + iVar4 + (4 - iVar2) + 4);
            iVar4 = DAT_007ae470;
          }
          puVar3 = puVar3 + 8;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      if (uVar5 < uVar9) {
        puVar3 = (undefined4 *)(iVar2 + uVar5 * 8);
        do {
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *(undefined4 *)(iVar4 + uVar5 * 8);
            puVar3[1] = *(undefined4 *)(iVar4 + uVar5 * 8 + 4);
            iVar4 = DAT_007ae470;
          }
          uVar5 = uVar5 + 1;
          puVar3 = puVar3 + 2;
        } while (uVar5 < uVar9);
      }
      FUN_0056e3b0(iVar4);
    }
    DAT_007ae474 = iVar2 + uVar6 * 8;
    DAT_007ae478 = param_1;
    DAT_007ae470 = iVar2;
  }
  else if (param_1 < (uint)(DAT_007ae474 - DAT_007ae470 >> 3)) {
    DAT_007ae474 = DAT_007ae470 + param_1 * 8;
    return;
  }
  return;
}

