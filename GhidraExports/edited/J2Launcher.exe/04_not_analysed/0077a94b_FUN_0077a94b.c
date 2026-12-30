// FUN_0077a94b at 0077a94b

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0077a94b(int param_1,byte *param_2,uint param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  if (param_3 == 0) {
    return 1;
  }
  uVar3 = *(uint *)(param_1 + 0x20) + param_3 * 8;
  if (uVar3 < *(uint *)(param_1 + 0x20)) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (param_3 >> 0x1d);
  uVar7 = *(uint *)(param_1 + 0x68);
  *(uint *)(param_1 + 0x20) = uVar3;
  if (uVar7 != 0) {
    iVar1 = param_1 + 0x28;
    uVar4 = uVar7 + param_3;
    uVar3 = uVar7 >> 2;
    uVar7 = uVar7 & 3;
    if (uVar4 < 0x40) {
      *(uint *)(param_1 + 0x68) = uVar4;
      if (uVar7 + param_3 < 4) {
        puVar5 = (uint *)(iVar1 + uVar3 * 4);
        uVar3 = *puVar5;
        if (uVar7 == 0) {
          uVar3 = (uint)*param_2 << 0x18;
          param_2 = param_2 + 1;
          param_3 = param_3 - 1;
          if (param_3 == 0) goto LAB_0077aafb;
LAB_0077aae9:
          uVar3 = uVar3 | (uint)*param_2 << 0x10;
          param_2 = param_2 + 1;
          if (param_3 == 1) goto LAB_0077aafb;
        }
        else {
          if (uVar7 == 1) goto LAB_0077aae9;
          if (uVar7 != 2) goto LAB_0077aafb;
        }
        uVar3 = uVar3 | (uint)*param_2 << 8;
LAB_0077aafb:
        *puVar5 = uVar3;
        return 1;
      }
      uVar6 = uVar4 & 3;
      if (uVar7 == 0) {
        uVar8 = (uint)*param_2 << 0x18;
        param_2 = param_2 + 1;
LAB_0077ab38:
        uVar8 = uVar8 | (uint)*param_2 << 0x10;
        param_2 = param_2 + 1;
LAB_0077ab41:
        uVar8 = uVar8 | (uint)*param_2 << 8;
        param_2 = param_2 + 1;
LAB_0077ab48:
        uVar8 = uVar8 | *param_2;
        param_2 = param_2 + 1;
      }
      else {
        uVar8 = *(uint *)(iVar1 + uVar3 * 4);
        if (uVar7 == 1) goto LAB_0077ab38;
        if (uVar7 == 2) goto LAB_0077ab41;
        if (uVar7 == 3) goto LAB_0077ab48;
      }
      *(uint *)(iVar1 + uVar3 * 4) = uVar8;
      while (uVar3 = uVar3 + 1, uVar3 < uVar4 >> 2) {
        bVar2 = *param_2;
        pbVar9 = param_2 + 1;
        pbVar10 = param_2 + 2;
        pbVar11 = param_2 + 3;
        param_2 = param_2 + 4;
        *(uint *)(iVar1 + uVar3 * 4) =
             (uint)bVar2 << 0x18 | (uint)*pbVar9 << 0x10 | (uint)*pbVar10 << 8 | (uint)*pbVar11;
      }
      if (uVar6 == 0) {
        return 1;
      }
      uVar7 = 0;
      param_2 = param_2 + uVar6;
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          if (uVar6 != 3) goto LAB_0077aba5;
          param_2 = param_2 + -1;
          uVar7 = (uint)*param_2 << 8;
        }
        param_2 = param_2 + -1;
        uVar7 = uVar7 | (uint)*param_2 << 0x10;
      }
      uVar7 = uVar7 | (uint)param_2[-1] << 0x18;
LAB_0077aba5:
      *(uint *)(iVar1 + uVar3 * 4) = uVar7;
      return 1;
    }
    puVar5 = (uint *)(iVar1 + uVar3 * 4);
    uVar4 = *puVar5;
    if (uVar7 == 0) {
      uVar4 = (uint)*param_2 << 0x18;
      param_2 = param_2 + 1;
LAB_0077a9d0:
      uVar4 = uVar4 | (uint)*param_2 << 0x10;
      param_2 = param_2 + 1;
LAB_0077a9d9:
      uVar4 = uVar4 | (uint)*param_2 << 8;
      param_2 = param_2 + 1;
LAB_0077a9e0:
      uVar4 = uVar4 | *param_2;
      param_2 = param_2 + 1;
    }
    else {
      if (uVar7 == 1) goto LAB_0077a9d0;
      if (uVar7 == 2) goto LAB_0077a9d9;
      if (uVar7 == 3) goto LAB_0077a9e0;
    }
    *puVar5 = uVar4;
    while (uVar3 = uVar3 + 1, uVar3 < 0x10) {
      bVar2 = *param_2;
      pbVar9 = param_2 + 1;
      pbVar10 = param_2 + 2;
      pbVar11 = param_2 + 3;
      param_2 = param_2 + 4;
      *(uint *)(param_1 + 0x28 + uVar3 * 4) =
           (uint)bVar2 << 0x18 | (uint)*pbVar9 << 0x10 | (uint)*pbVar10 << 8 | (uint)*pbVar11;
    }
    FUN_0077a91d(param_1,param_1 + 0x28,1);
    iVar1 = *(int *)(param_1 + 0x68);
    *(undefined4 *)(param_1 + 0x68) = 0;
    param_3 = (param_3 - 0x40) + iVar1;
  }
  uVar3 = param_3 >> 6;
  if (uVar3 != 0) {
    FUN_0077a934(param_1,param_2,uVar3);
    param_2 = param_2 + uVar3 * 0x40;
    param_3 = param_3 + uVar3 * -0x40;
  }
  if (param_3 == 0) {
    return 1;
  }
  *(uint *)(param_1 + 0x68) = param_3;
  uVar3 = param_3 & 3;
  puVar5 = (uint *)(param_1 + 0x28);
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
      if (uVar3 != 3) goto LAB_0077aab2;
      param_2 = param_2 + -1;
      uVar7 = (uint)*param_2 << 8;
    }
    param_2 = param_2 + -1;
    uVar7 = uVar7 | (uint)*param_2 << 0x10;
  }
  uVar7 = uVar7 | (uint)param_2[-1] << 0x18;
LAB_0077aab2:
  *puVar5 = uVar7;
  return 1;
}

