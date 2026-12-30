// FUN_00778f3c at 00778f3c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00778f3c(int param_1,byte *param_2,uint param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  
  if (param_3 == 0) {
    return 1;
  }
  uVar3 = *(uint *)(param_1 + 0x14) + param_3 * 8;
  if (uVar3 < *(uint *)(param_1 + 0x14)) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  }
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + (param_3 >> 0x1d);
  uVar7 = *(uint *)(param_1 + 0x5c);
  *(uint *)(param_1 + 0x14) = uVar3;
  if (uVar7 != 0) {
    iVar1 = param_1 + 0x1c;
    uVar4 = uVar7 + param_3;
    uVar3 = uVar7 >> 2;
    uVar7 = uVar7 & 3;
    if (uVar4 < 0x40) {
      *(uint *)(param_1 + 0x5c) = uVar4;
      if (3 < uVar7 + param_3) {
        uVar6 = uVar4 & 3;
        if (uVar7 == 0) {
          bVar2 = *param_2;
          goto LAB_0077912e;
        }
        uVar11 = *(uint *)(iVar1 + uVar3 * 4);
        if (uVar7 == 1) goto LAB_0077912f;
        if (uVar7 == 2) goto LAB_00779138;
        if (uVar7 == 3) goto LAB_0077913f;
        while( true ) {
          *(uint *)(iVar1 + uVar3 * 4) = uVar11;
          uVar3 = uVar3 + 1;
          if (uVar4 >> 2 <= uVar3) break;
          bVar2 = *param_2;
LAB_0077912e:
          uVar11 = (uint)bVar2 << 0x18;
          param_2 = param_2 + 1;
LAB_0077912f:
          uVar11 = uVar11 | (uint)*param_2 << 0x10;
          param_2 = param_2 + 1;
LAB_00779138:
          uVar11 = uVar11 | (uint)*param_2 << 8;
          param_2 = param_2 + 1;
LAB_0077913f:
          uVar11 = uVar11 | *param_2;
          param_2 = param_2 + 1;
        }
        if (uVar6 == 0) {
          return 1;
        }
        uVar7 = 0;
        param_2 = param_2 + uVar6;
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            if (uVar6 != 3) goto LAB_0077917a;
            param_2 = param_2 + -1;
            uVar7 = (uint)*param_2 << 8;
          }
          param_2 = param_2 + -1;
          uVar7 = uVar7 | (uint)*param_2 << 0x10;
        }
        uVar7 = uVar7 | (uint)param_2[-1] << 0x18;
LAB_0077917a:
        *(uint *)(iVar1 + uVar3 * 4) = uVar7;
        return 1;
      }
      puVar5 = (uint *)(iVar1 + uVar3 * 4);
      uVar3 = *puVar5;
      if (uVar7 == 0) {
        uVar3 = (uint)*param_2 << 0x18;
        param_2 = param_2 + 1;
        param_3 = param_3 - 1;
        if (param_3 == 0) goto LAB_007790ea;
LAB_007790d8:
        uVar3 = uVar3 | (uint)*param_2 << 0x10;
        param_2 = param_2 + 1;
        if (param_3 == 1) goto LAB_007790ea;
      }
      else {
        if (uVar7 == 1) goto LAB_007790d8;
        if (uVar7 != 2) goto LAB_007790ea;
      }
      uVar3 = uVar3 | (uint)*param_2 << 8;
LAB_007790ea:
      *puVar5 = uVar3;
      return 1;
    }
    puVar5 = (uint *)(iVar1 + uVar3 * 4);
    uVar4 = *puVar5;
    if (uVar7 == 0) {
      uVar4 = (uint)*param_2 << 0x18;
      param_2 = param_2 + 1;
LAB_00778fc1:
      uVar4 = uVar4 | (uint)*param_2 << 0x10;
      param_2 = param_2 + 1;
LAB_00778fca:
      uVar4 = uVar4 | (uint)*param_2 << 8;
      param_2 = param_2 + 1;
LAB_00778fd1:
      uVar4 = uVar4 | *param_2;
      param_2 = param_2 + 1;
    }
    else {
      if (uVar7 == 1) goto LAB_00778fc1;
      if (uVar7 == 2) goto LAB_00778fca;
      if (uVar7 == 3) goto LAB_00778fd1;
    }
    *puVar5 = uVar4;
    while (uVar3 = uVar3 + 1, uVar3 < 0x10) {
      bVar2 = *param_2;
      pbVar8 = param_2 + 1;
      pbVar9 = param_2 + 2;
      pbVar10 = param_2 + 3;
      param_2 = param_2 + 4;
      *(uint *)(param_1 + 0x1c + uVar3 * 4) =
           (uint)bVar2 << 0x18 | (uint)*pbVar8 << 0x10 | (uint)*pbVar9 << 8 | (uint)*pbVar10;
    }
    FUN_0098dfa2(param_1,param_1 + 0x1c,1);
    iVar1 = *(int *)(param_1 + 0x5c);
    *(undefined4 *)(param_1 + 0x5c) = 0;
    param_3 = (param_3 - 0x40) + iVar1;
  }
  uVar3 = param_3 >> 6;
  if (uVar3 != 0) {
    FUN_0098d000(param_1,param_2,uVar3);
    param_2 = param_2 + uVar3 * 0x40;
    param_3 = param_3 + uVar3 * -0x40;
  }
  if (param_3 == 0) {
    return 1;
  }
  *(uint *)(param_1 + 0x5c) = param_3;
  uVar3 = param_3 & 3;
  puVar5 = (uint *)(param_1 + 0x1c);
  for (param_3 = param_3 >> 2; param_3 != 0; param_3 = param_3 - 1) {
    *puVar5 = (uint)*param_2 << 0x18 | (uint)param_2[1] << 0x10 | (uint)param_2[2] << 8 |
              (uint)param_2[3];
    param_2 = param_2 + 4;
    puVar5 = puVar5 + 1;
  }
  uVar7 = 0;
  param_2 = param_2 + uVar3;
  if (uVar3 != 1) {
    if (uVar3 != 2) {
      if (uVar3 != 3) goto LAB_007790a1;
      param_2 = param_2 + -1;
      uVar7 = (uint)*param_2 << 8;
    }
    param_2 = param_2 + -1;
    uVar7 = uVar7 | (uint)*param_2 << 0x10;
  }
  uVar7 = uVar7 | (uint)param_2[-1] << 0x18;
LAB_007790a1:
  *puVar5 = uVar7;
  return 1;
}

