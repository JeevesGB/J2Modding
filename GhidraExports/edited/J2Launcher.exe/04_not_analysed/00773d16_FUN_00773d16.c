// FUN_00773d16 at 00773d16

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00773d16(int param_1,uint *param_2,uint param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  byte *pbVar8;
  uint uVar9;
  
  if (param_3 == 0) {
    return 1;
  }
  uVar3 = *(uint *)(param_1 + 0x10) + param_3 * 8;
  if (uVar3 < *(uint *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  uVar6 = *(uint *)(param_1 + 0x58);
  *(uint *)(param_1 + 0x10) = uVar3;
  if (uVar6 != 0) {
    iVar1 = param_1 + 0x18;
    uVar4 = uVar6 + param_3;
    uVar3 = uVar6 >> 2;
    uVar6 = uVar6 & 3;
    if (uVar4 < 0x40) {
      *(uint *)(param_1 + 0x58) = uVar4;
      if (3 < uVar6 + param_3) {
        uVar5 = uVar4 & 3;
        if (uVar6 == 0) {
          bVar2 = (byte)*param_2;
          goto LAB_00773efe;
        }
        uVar9 = *(uint *)(iVar1 + uVar3 * 4);
        if (uVar6 == 1) goto LAB_00773eff;
        if (uVar6 == 2) goto LAB_00773f06;
        if (uVar6 == 3) goto LAB_00773f0f;
        while( true ) {
          *(uint *)(iVar1 + uVar3 * 4) = uVar9;
          uVar3 = uVar3 + 1;
          if (uVar4 >> 2 <= uVar3) break;
          bVar2 = (byte)*param_2;
LAB_00773efe:
          uVar9 = (uint)bVar2;
          param_2 = (uint *)((int)param_2 + 1);
LAB_00773eff:
          uVar9 = uVar9 | (uint)(byte)*param_2 << 8;
          param_2 = (uint *)((int)param_2 + 1);
LAB_00773f06:
          uVar9 = uVar9 | (uint)(byte)*param_2 << 0x10;
          param_2 = (uint *)((int)param_2 + 1);
LAB_00773f0f:
          uVar9 = uVar9 | (uint)(byte)*param_2 << 0x18;
          param_2 = (uint *)((int)param_2 + 1);
        }
        if (uVar5 == 0) {
          return 1;
        }
        uVar6 = 0;
        pbVar8 = (byte *)((int)param_2 + uVar5);
        if (uVar5 != 1) {
          if (uVar5 != 2) {
            if (uVar5 != 3) goto LAB_00773f4c;
            pbVar8 = pbVar8 + -1;
            uVar6 = (uint)*pbVar8 << 0x10;
          }
          pbVar8 = pbVar8 + -1;
          uVar6 = uVar6 | (uint)*pbVar8 << 8;
        }
        uVar6 = uVar6 | pbVar8[-1];
LAB_00773f4c:
        *(uint *)(iVar1 + uVar3 * 4) = uVar6;
        return 1;
      }
      puVar7 = (uint *)(iVar1 + uVar3 * 4);
      uVar3 = *puVar7;
      if (uVar6 == 0) {
        uVar3 = (uint)(byte)*param_2;
        param_2 = (uint *)((int)param_2 + 1);
        param_3 = param_3 - 1;
        if (param_3 == 0) goto LAB_00773ec0;
LAB_00773eae:
        uVar3 = uVar3 | (uint)(byte)*param_2 << 8;
        param_2 = (uint *)((int)param_2 + 1);
        if (param_3 == 1) goto LAB_00773ec0;
      }
      else {
        if (uVar6 == 1) goto LAB_00773eae;
        if (uVar6 != 2) goto LAB_00773ec0;
      }
      uVar3 = uVar3 | (uint)(byte)*param_2 << 0x10;
LAB_00773ec0:
      *puVar7 = uVar3;
      return 1;
    }
    puVar7 = (uint *)(iVar1 + uVar3 * 4);
    uVar4 = *puVar7;
    if (uVar6 == 0) {
      uVar4 = (uint)(byte)*param_2;
      param_2 = (uint *)((int)param_2 + 1);
LAB_00773d98:
      uVar4 = uVar4 | (uint)(byte)*param_2 << 8;
      param_2 = (uint *)((int)param_2 + 1);
LAB_00773d9f:
      uVar4 = uVar4 | (uint)(byte)*param_2 << 0x10;
      param_2 = (uint *)((int)param_2 + 1);
LAB_00773da8:
      uVar4 = uVar4 | (uint)(byte)*param_2 << 0x18;
      param_2 = (uint *)((int)param_2 + 1);
    }
    else {
      if (uVar6 == 1) goto LAB_00773d98;
      if (uVar6 == 2) goto LAB_00773d9f;
      if (uVar6 == 3) goto LAB_00773da8;
    }
    *puVar7 = uVar4;
    while (uVar3 = uVar3 + 1, uVar3 < 0x10) {
      uVar6 = *param_2;
      param_2 = param_2 + 1;
      *(uint *)(param_1 + 0x18 + uVar3 * 4) = uVar6;
    }
    FUN_0098c000(param_1,param_1 + 0x18,1);
    iVar1 = *(int *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x58) = 0;
    param_3 = (param_3 - 0x40) + iVar1;
  }
  uVar3 = param_3 >> 6;
  if (uVar3 != 0) {
    FUN_0098c000(param_1,param_2,uVar3);
    param_2 = param_2 + uVar3 * 0x10;
    param_3 = param_3 + uVar3 * -0x40;
  }
  if (param_3 == 0) {
    return 1;
  }
  *(uint *)(param_1 + 0x58) = param_3;
  uVar3 = param_3 & 3;
  puVar7 = (uint *)(param_1 + 0x18);
  for (param_3 = param_3 >> 2; param_3 != 0; param_3 = param_3 - 1) {
    *puVar7 = *param_2;
    param_2 = param_2 + 1;
    puVar7 = puVar7 + 1;
  }
  uVar6 = 0;
  pbVar8 = (byte *)((int)param_2 + uVar3);
  if (uVar3 != 1) {
    if (uVar3 != 2) {
      if (uVar3 != 3) goto LAB_00773e7a;
      pbVar8 = pbVar8 + -1;
      uVar6 = (uint)*pbVar8 << 0x10;
    }
    pbVar8 = pbVar8 + -1;
    uVar6 = uVar6 | (uint)*pbVar8 << 8;
  }
  uVar6 = uVar6 | pbVar8[-1];
LAB_00773e7a:
  *puVar7 = uVar6;
  return 1;
}

