// FUN_004f1cd4 at 004f1cd4

int __thiscall FUN_004f1cd4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 local_10;
  
  iVar9 = 0;
  if ((*param_1 == 0) || (param_1[0x12] == 0)) {
    return -0x7ffb44ec;
  }
  if ((param_1[4] == 0) && (param_1[0x41] != 0)) {
    piVar3 = (int *)FUN_004f1989(param_1[0x40]);
    if (piVar3 == (int *)0x0) {
      return -0x7ffb44ef;
    }
    if (*piVar3 == 1) {
      local_10 = 0;
    }
    else {
      local_10 = *(undefined4 *)(param_1[0xf] + 0x34);
    }
    puVar1 = (uint *)(param_1 + 0x4a);
    iVar9 = FUN_004f19dd(piVar3,local_10,param_1 + 0x49,puVar1);
    if (iVar9 < 0) {
      return iVar9;
    }
    if (*puVar1 == 0) {
      return 0;
    }
    iVar9 = FUN_004f0b8b(param_1[0x49]);
    param_1[0x4b] = iVar9;
    iVar9 = FUN_00543191(*puVar1 & 0xfffffffc);
    param_1[0x15] = iVar9;
    if (iVar9 != 0) {
      puVar4 = (undefined4 *)FUN_00543191(*puVar1 & 0xfffffffc);
      param_1[0x14] = (int)puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        uVar8 = *puVar1;
        puVar5 = (undefined4 *)FUN_004f1989(param_1[0x49]);
        for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar4 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar4 = puVar4 + 1;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined1 *)puVar4 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar4 = (undefined4 *)((int)puVar4 + 1);
        }
        if (param_1[0x11] != 0) {
          iVar9 = FUN_004f2585(0);
          if (iVar9 < 0) {
            return iVar9;
          }
          iVar9 = FUN_004f0def(param_1[0x49],*puVar1,param_1[0x14],param_1 + 0xb,0);
          if (iVar9 < 0) {
            return iVar9;
          }
        }
        uVar8 = *puVar1;
        puVar4 = (undefined4 *)param_1[0x14];
        puVar5 = (undefined4 *)param_1[0x15];
        for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
        iVar9 = FUN_004f1f6e(piVar3);
        iVar6 = FUN_004f2cf7(iVar9);
        if (iVar6 < 0) {
          return iVar6;
        }
        puVar2 = (uint *)(param_1 + 0x49);
        iVar9 = FUN_004f2a59(((*puVar2 + 0xfff + *puVar1 & 0xfffff000) - (*puVar2 & 0xfffff000) >>
                             0xc) + iVar9,iVar9);
        if (iVar9 < 0) {
          return iVar9;
        }
        iVar9 = piVar3[1];
        while (iVar9 != 0) {
          iVar9 = FUN_004f1aa0(piVar3,local_10,param_2,param_3,
                               (ushort)(((short)piVar3[3] - (short)*puVar2) - (short)local_10) >> 2)
          ;
          if (iVar9 < 0) {
            return iVar9;
          }
          iVar9 = piVar3[9];
          piVar3 = piVar3 + 8;
        }
        iVar9 = FUN_004f0fae(*puVar2,param_1[0x14],(short)*puVar1,param_1 + 0x7e,param_1 + 0x6f);
        if (iVar9 < 0) {
          return iVar9;
        }
        FUN_004f2806();
        goto LAB_004f1f30;
      }
    }
    iVar9 = -0x7ff8fff2;
  }
  else {
LAB_004f1f30:
    param_1[4] = 1;
  }
  return iVar9;
}

