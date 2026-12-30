// FUN_0057bfa0 at 0057bfa0

int FUN_0057bfa0(uint param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint local_c;
  
  if (param_1 == 0) {
    iVar1 = FUN_0057bec0();
    return iVar1;
  }
  if (DAT_007adbac < param_1) {
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(param_1 * 0x50,0x10,0,0,piVar2);
    iVar1 = ((int)DAT_007adba8 - (int)DAT_007adba4) * 0x66666667;
    uVar5 = ((int)DAT_007adba8 - (int)DAT_007adba4) / 0x50;
    if (DAT_007adba4 != (undefined4 *)0x0) {
      local_c = uVar5;
      if (param_1 <= uVar5) {
        local_c = param_1;
      }
      puVar4 = DAT_007adba4;
      if (local_c != 0) {
        iVar1 = 0;
        puVar6 = puVar3;
        do {
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = 0xffffffff;
            FUN_0056fe30();
            FUN_0057bc90();
            *puVar6 = *(undefined4 *)(iVar1 + (int)puVar4);
            puVar4 = DAT_007adba4;
          }
          iVar1 = iVar1 + 0x50;
          puVar6 = puVar6 + 0x14;
          local_c = local_c - 1;
        } while (local_c != 0);
      }
      iVar1 = (int)DAT_007adba8 - (int)puVar4 >> 0x1f;
      uVar7 = 0;
      if (((int)DAT_007adba8 - (int)puVar4) / 0x50 + iVar1 != iVar1) {
        iVar1 = 0;
        do {
          piVar2 = (int *)(iVar1 + 0x44 + (int)puVar4);
          if (*(int *)(iVar1 + 0x48 + (int)puVar4) != 0) {
            FUN_0056ff50(piVar2,*(int *)(*piVar2 + 4));
            *(int *)(*piVar2 + 8) = *piVar2;
            *(undefined4 *)(*piVar2 + 4) = 0;
            *(int *)(*piVar2 + 0xc) = *piVar2;
            piVar2[1] = 0;
            puVar4 = DAT_007adba4;
          }
          if (*piVar2 != 0) {
            FUN_0056e3b0(*piVar2);
            puVar4 = DAT_007adba4;
          }
          uVar7 = uVar7 + 1;
          iVar1 = iVar1 + 0x50;
        } while (uVar7 < (uint)(((int)DAT_007adba8 - (int)puVar4) / 0x50));
      }
      iVar1 = FUN_0056e3b0((int)puVar4);
    }
    DAT_007adba8 = puVar3 + uVar5 * 0x14;
    DAT_007adba4 = puVar3;
    DAT_007adbac = param_1;
  }
  else {
    if (param_1 < (uint)(((int)DAT_007adba8 - (int)DAT_007adba4) / 0x50)) {
      iVar1 = param_1 * 0x50;
      uVar5 = param_1;
      do {
        FUN_0057bf50((int)DAT_007adba4 + iVar1);
        uVar5 = uVar5 + 1;
        iVar1 = iVar1 + 0x50;
      } while (uVar5 < (uint)(((int)DAT_007adba8 - (int)DAT_007adba4) / 0x50));
    }
    iVar1 = ((int)DAT_007adba8 - (int)DAT_007adba4) * 0x66666667;
    if (param_1 < (uint)(((int)DAT_007adba8 - (int)DAT_007adba4) / 0x50)) {
      DAT_007adba8 = DAT_007adba4 + param_1 * 0x14;
      return iVar1;
    }
  }
  return iVar1;
}

