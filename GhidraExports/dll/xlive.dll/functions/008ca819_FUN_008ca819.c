// FUN_008ca819 at 008ca819

void FUN_008ca819(int param_1,int param_2,int param_3,uint param_4,byte *param_5)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  undefined **local_24;
  int local_20;
  byte local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2 == 0x8003) {
    local_24 = &PTR_DAT_00a6985c;
  }
  else {
    if (param_2 != 0x8004) goto LAB_008ca913;
    local_24 = &PTR_DAT_00a69868;
  }
  if (param_4 < 0x15) {
    uVar4 = 0;
    if (param_4 != 0) {
      pbVar2 = (byte *)(param_3 + -1 + param_4);
      do {
        local_1c[uVar4] = *pbVar2;
        uVar4 = uVar4 + 1;
        pbVar2 = pbVar2 + -1;
      } while (uVar4 < param_4);
    }
    bVar6 = false;
    iVar3 = 0;
    bVar7 = true;
    uVar4 = param_4;
    pbVar2 = local_1c;
    pbVar5 = param_5;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      bVar6 = *pbVar2 < *pbVar5;
      bVar7 = *pbVar2 == *pbVar5;
      pbVar2 = pbVar2 + 1;
      pbVar5 = pbVar5 + 1;
    } while (bVar7);
    if (!bVar7) {
      iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
    }
    if (iVar3 == 0) {
      local_20 = 0;
      pbVar2 = *local_24;
      bVar1 = *pbVar2;
      while (bVar1 != 0) {
        bVar1 = *pbVar2;
        bVar6 = false;
        iVar3 = 0;
        bVar7 = true;
        uVar4 = (uint)bVar1;
        pbVar5 = param_5 + param_4;
        do {
          pbVar2 = pbVar2 + 1;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          bVar6 = *pbVar5 < *pbVar2;
          bVar7 = *pbVar5 == *pbVar2;
          pbVar5 = pbVar5 + 1;
        } while (bVar7);
        if (!bVar7) {
          iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        }
        if (iVar3 == 0) {
          param_4 = param_4 + bVar1;
          break;
        }
        local_20 = local_20 + 1;
        pbVar2 = local_24[local_20];
        bVar1 = *pbVar2;
      }
      uVar4 = *(uint *)(param_1 + 0xc);
      if ((((uVar4 - 1 <= uVar4) && (param_5[param_4] == 0)) && (param_5[uVar4] == 0)) &&
         (param_5[uVar4 - 1] == 1)) {
        do {
          param_4 = param_4 + 1;
          if (uVar4 - 1 <= param_4) break;
        } while (param_5[param_4] == 0xff);
      }
    }
  }
LAB_008ca913:
  FUN_0045228a();
  return;
}

