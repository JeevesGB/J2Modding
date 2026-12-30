// FUN_008eda79 at 008eda79

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008eda79(int param_1,int param_2,int param_3,int param_4,short *param_5,int param_6,
                 ushort *param_7,int param_8,ushort *param_9,int param_10,int param_11,
                 byte *param_12)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  byte bVar10;
  byte *pbVar11;
  byte abStack_430 [1024];
  int local_30;
  int local_2c;
  int *local_28;
  uint local_24;
  int local_20;
  byte *local_1c;
  int *local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  puVar5 = param_9;
  iVar7 = DAT_00c4c048;
  if ((DAT_00c4c048 == -1) || (DAT_00c4c048 != 1)) {
    param_9[8] = 0;
    param_9[9] = 0;
  }
  else {
    param_9[8] = 0x54;
    param_9[9] = 0;
  }
  if (param_12 == (byte *)0x0) {
    *param_9 = 100;
    param_9[1] = 0x84;
    param_9[2] = 0x80;
    param_9[3] = 0xc28f;
    param_9[4] = 0x3cf5;
    param_9[7] = 9;
  }
  else {
    *param_9 = 0x50;
    param_9[1] = 0x5c;
    param_9[2] = 0x40;
    param_9[3] = 0xcccd;
    param_9[4] = 0x3ccc;
    param_9[7] = 6;
  }
  uVar9 = _DAT_00ca91c4;
  if (param_11 == 0) {
    uVar9 = 0x3f800000;
  }
  else {
    param_9[3] = 0xd70a;
    param_9[4] = 0x3ca3;
  }
  *(undefined4 *)(param_9 + 5) = uVar9;
  *param_5 = 0;
  *param_7 = 0;
  local_c = 1;
  local_8 = 0;
  param_9 = (ushort *)0x0;
  do {
    if (param_4 == 0) {
      bVar10 = (byte)(((int)((uint)*(byte *)((int)param_9 % 9 + param_3) ^
                            (uint)*(byte *)((int)param_9 % 8 + param_2) + (int)param_9) / 4 << 2) %
                     (int)(uint)puVar5[2]);
      iVar7 = DAT_00c4c048;
    }
    else {
      bVar10 = (byte)puVar5[2];
    }
    abStack_430[(int)param_9] = bVar10;
    param_9 = (ushort *)((int)param_9 + 1);
  } while ((int)param_9 < 0x400);
  if ((iVar7 == -1) || (iVar7 == 1)) {
    iVar7 = 4;
  }
  else {
    iVar7 = 1;
  }
  if (iVar7 != 0) {
    local_28 = (int *)(param_6 + 4);
    local_24 = param_1 - 0xe10U & 0xfffffffc;
    local_30 = iVar7;
    do {
      local_20 = 0;
      pbVar11 = abStack_430 + local_8;
      param_12 = (byte *)(local_24 + ((uint)*pbVar11 - (uint)puVar5[2]));
      if (puVar5[7] == 0) {
LAB_008ede80:
        iVar7 = FUN_007c8008();
        *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
        *param_7 = *param_7 + 1;
      }
      else {
        local_10 = local_28;
        do {
          if (local_c == 0) {
            iVar7 = FUN_007c8008();
            *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
            *param_7 = *param_7 + 1;
          }
          iVar7 = local_8;
          bVar10 = *pbVar11;
          uVar2 = *puVar5;
          uVar3 = puVar5[2];
          local_8 = local_8 + 1;
          bVar1 = abStack_430[iVar7 + 1];
          uVar4 = puVar5[1];
          pbVar11 = param_12 +
                    (uint)bVar1 + (uint)uVar4 + ((uint)uVar2 - (uint)bVar10) + (uint)uVar3;
          if (param_4 != 0) {
            pbVar11 = local_1c;
          }
          local_1c = pbVar11;
          iVar7 = FUN_007c8008();
          local_10[-1] = iVar7 + param_10;
          *param_5 = *param_5 + 1;
          iVar8 = FUN_007c8008();
          iVar7 = local_8;
          local_c = 0;
          *(int *)(param_8 + (uint)*param_7 * 4) = iVar8 + param_10;
          *param_7 = *param_7 + 1;
          local_8 = local_8 + 1;
          pbVar11 = abStack_430 + iVar7 + 1;
          param_12 = param_12 +
                     (uint)bVar1 + (uint)uVar4 + ((uint)uVar2 - (uint)bVar10) + (uint)uVar3 +
                     (uint)*pbVar11 + (uint)puVar5[1] +
                     ((uint)*puVar5 - (uint)bVar1) + (uint)puVar5[2];
          iVar7 = FUN_007c8008();
          *local_10 = iVar7 + param_10;
          *param_5 = *param_5 + 1;
          local_1c = (byte *)(local_20 + param_2);
          param_9._3_1_ = 0x80;
          local_14 = local_10 + 1;
          local_2c = 8;
          do {
            if ((*local_1c & param_9._3_1_) == 0) {
              if (local_c == 0) {
                iVar7 = FUN_007c8008();
                *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
                *param_7 = *param_7 + 1;
                local_c = 1;
              }
            }
            else if (local_c == 1) {
              iVar7 = FUN_007c8008();
              *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
              *param_7 = *param_7 + 1;
              local_c = 0;
            }
            iVar7 = local_8;
            bVar10 = *pbVar11;
            local_8 = local_8 + 1;
            pbVar11 = abStack_430 + iVar7 + 1;
            param_12 = param_12 +
                       (uint)*pbVar11 + (uint)puVar5[1] +
                       ((uint)*puVar5 - (uint)bVar10) + (uint)puVar5[2];
            iVar7 = FUN_007c8008();
            piVar6 = local_14;
            param_9._3_1_ = param_9._3_1_ >> 1;
            local_14 = local_14 + 1;
            *piVar6 = iVar7 + param_10;
            *param_5 = *param_5 + 1;
            local_2c = local_2c + -1;
          } while (local_2c != 0);
          local_20 = local_20 + 1;
          local_10 = local_10 + 10;
        } while (local_20 < (int)(uint)puVar5[7]);
        if (local_c == 1) goto LAB_008ede80;
      }
      local_8 = local_8 + 1;
      iVar7 = FUN_007c8008();
      local_24 = local_24 + 0x107ac;
      local_28 = local_28 + 0x5a;
      *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
      *param_7 = *param_7 + 1;
      local_8 = local_8 + 1;
      local_30 = local_30 + -1;
      local_c = 1;
    } while (local_30 != 0);
  }
  uVar9 = FUN_007c8008();
  *(undefined4 *)(puVar5 + 10) = uVar9;
  return;
}

