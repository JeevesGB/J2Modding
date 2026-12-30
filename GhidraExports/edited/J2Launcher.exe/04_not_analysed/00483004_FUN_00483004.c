// FUN_00483004 at 00483004

void FUN_00483004(uint *param_1,undefined1 *param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,uint *param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  undefined1 *puVar9;
  uint local_14;
  uint local_10;
  uint uStack_c;
  undefined1 *local_8;
  
  if (param_8 == 0) {
    local_8 = (undefined1 *)((int)param_7 + 1);
    uVar7 = *param_7;
    uVar2 = param_7[1];
    iVar3 = param_3 - 8;
    puVar8 = param_1;
    if (-1 < iVar3) {
      uStack_c = param_3 >> 3;
      iVar1 = uStack_c * -8;
      uVar6 = uVar7;
      param_1 = (uint *)uVar2;
      do {
        uVar7 = *puVar8;
        uVar2 = puVar8[1];
        puVar8 = puVar8 + 2;
        local_14 = uVar7;
        local_10 = uVar2;
        FUN_00482f00(&local_14,param_4,param_5,param_6);
        uVar6 = uVar6 ^ local_14;
        local_10 = (uint)param_1 ^ local_10;
        *param_2 = (char)uVar6;
        param_2[1] = (char)(uVar6 >> 8);
        param_2[2] = (char)(uVar6 >> 0x10);
        param_2[3] = (char)(uVar6 >> 0x18);
        param_2[4] = (char)local_10;
        param_2[5] = (char)(local_10 >> 8);
        param_2[6] = (char)(local_10 >> 0x10);
        param_2[7] = (char)(local_10 >> 0x18);
        param_2 = param_2 + 8;
        uStack_c = uStack_c - 1;
        uVar6 = uVar7;
        param_1 = (uint *)uVar2;
      } while (uStack_c != 0);
      uStack_c = 0;
      iVar3 = iVar3 + iVar1;
    }
    param_3 = iVar3;
    uVar4 = uVar2;
    uVar6 = uVar7;
    if (param_3 != -8) {
      uVar6 = *puVar8;
      uVar4 = puVar8[1];
      local_14 = uVar6;
      local_10 = uVar4;
      FUN_00482f00(&local_14,param_4,param_5,param_6);
      uVar7 = uVar7 ^ local_14;
      uVar2 = uVar2 ^ local_10;
      param_2 = param_2 + param_3 + 8;
      switch(param_3) {
      case 0:
        param_2 = param_2 + -1;
        *param_2 = (char)(uVar2 >> 0x18);
      case 0xffffffff:
        param_2 = param_2 + -1;
        *param_2 = (char)(uVar2 >> 0x10);
      case 0xfffffffe:
        param_2 = param_2 + -1;
        *param_2 = (char)(uVar2 >> 8);
      case 0xfffffffd:
        param_2 = param_2 + -1;
        *param_2 = (char)uVar2;
      case 0xfffffffc:
        param_2 = param_2 + -1;
        *param_2 = (char)(uVar7 >> 0x18);
      case 0xfffffffb:
        param_2 = param_2 + -1;
        *param_2 = (char)(uVar7 >> 0x10);
      case 0xfffffffa:
        param_2 = param_2 + -1;
        *param_2 = (char)(uVar7 >> 8);
      case 0xfffffff9:
        param_2[-1] = (char)uVar7;
      }
    }
    *(char *)param_7 = (char)uVar6;
    *local_8 = (char)(uVar6 >> 8);
    local_8[1] = (char)(uVar6 >> 0x10);
    local_8[2] = (char)(uVar6 >> 0x18);
    local_8[3] = (char)uVar4;
    local_8[4] = (char)(uVar4 >> 8);
    local_8[5] = (char)(uVar4 >> 0x10);
    local_8[6] = (char)(uVar4 >> 0x18);
  }
  else {
    local_8 = (undefined1 *)((int)param_7 + 1);
    local_14 = *param_7;
    local_10 = param_7[1];
    iVar3 = param_3 - 8;
    puVar8 = param_1;
    puVar9 = param_2;
    if (-1 < iVar3) {
      iVar3 = iVar3 + (param_3 >> 3) * -8;
      param_1 = (uint *)local_10;
      param_2 = (undefined1 *)(param_3 >> 3);
      do {
        local_14 = *puVar8 ^ local_14;
        local_10 = puVar8[1] ^ (uint)param_1;
        puVar8 = puVar8 + 2;
        FUN_00482dfc(&local_14,param_4,param_5,param_6);
        *puVar9 = (char)local_14;
        puVar9[1] = (char)(local_14 >> 8);
        puVar9[2] = (char)(local_14 >> 0x10);
        puVar9[3] = (char)(local_14 >> 0x18);
        puVar9[4] = (char)local_10;
        puVar9[5] = (char)(local_10 >> 8);
        puVar9[6] = (char)(local_10 >> 0x10);
        param_1 = (uint *)local_10;
        puVar9[7] = (char)(local_10 >> 0x18);
        puVar9 = puVar9 + 8;
        param_2 = (undefined1 *)((int)param_2 - 1);
      } while (param_2 != (undefined1 *)0x0);
    }
    if (iVar3 != -8) {
      pbVar5 = (byte *)((int)puVar8 + iVar3 + 8);
      uVar7 = 0;
      uVar2 = 0;
      switch(iVar3) {
      case 0:
        pbVar5 = pbVar5 + -1;
        uVar7 = (uint)*pbVar5 << 0x18;
      case -1:
        pbVar5 = pbVar5 + -1;
        uVar7 = uVar7 | (uint)*pbVar5 << 0x10;
      case -2:
        pbVar5 = pbVar5 + -1;
        uVar7 = uVar7 | (uint)*pbVar5 << 8;
      case -3:
        pbVar5 = pbVar5 + -1;
        uVar7 = uVar7 | *pbVar5;
      case -4:
        pbVar5 = pbVar5 + -1;
        uVar2 = (uint)*pbVar5 << 0x18;
      case -5:
        pbVar5 = pbVar5 + -1;
        uVar2 = uVar2 | (uint)*pbVar5 << 0x10;
      case -6:
        pbVar5 = pbVar5 + -1;
        uVar2 = uVar2 | (uint)*pbVar5 << 8;
      case -7:
        uVar2 = uVar2 | pbVar5[-1];
      default:
        local_10 = uVar7 ^ local_10;
        local_14 = uVar2 ^ local_14;
        FUN_00482dfc(&local_14,param_4,param_5,param_6);
        *puVar9 = (char)local_14;
        puVar9[1] = (char)(local_14 >> 8);
        puVar9[2] = (char)(local_14 >> 0x10);
        puVar9[3] = (char)(local_14 >> 0x18);
        puVar9[4] = (char)local_10;
        puVar9[5] = (char)(local_10 >> 8);
        puVar9[6] = (char)(local_10 >> 0x10);
        puVar9[7] = (char)(local_10 >> 0x18);
      }
    }
    *(char *)param_7 = (char)local_14;
    *local_8 = (char)(local_14 >> 8);
    local_8[1] = (char)(local_14 >> 0x10);
    local_8[2] = (char)(local_14 >> 0x18);
    local_8[3] = (char)local_10;
    local_8[4] = (char)(local_10 >> 8);
    local_8[5] = (char)(local_10 >> 0x10);
    local_8[6] = (char)(local_10 >> 0x18);
  }
  return;
}

