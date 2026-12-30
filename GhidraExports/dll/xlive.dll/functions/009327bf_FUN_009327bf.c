// FUN_009327bf at 009327bf

int FUN_009327bf(int param_1,int param_2,int param_3,undefined4 param_4)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar5 = 0;
  local_c = 0;
  if (0 < param_3) {
    do {
      uVar7 = (int)(short)((ushort)*(byte *)(local_c * 2 + param_2) << 8) |
              (uint)*(byte *)(local_c * 2 + 1 + param_2);
      local_14 = uVar7;
      local_8 = iVar5;
      FUN_00934082(param_4);
      local_1c = *(undefined4 *)(param_1 + iVar5 * 8);
      local_18 = *(uint *)(param_1 + 4 + iVar5 * 8);
      iVar6 = iVar5 + 1;
      iVar5 = uVar7 + 1;
      if (iVar6 <= iVar5) {
        do {
          iVar5 = iVar6 + 1;
          if ((int)uVar7 < iVar6) {
            iVar6 = local_8;
          }
          psVar1 = (short *)(param_1 + iVar6 * 8);
          sVar2 = (short)local_1c;
          sVar3 = local_1c._2_2_;
          local_10 = iVar5;
          if (((local_18 & 1) == 0) || ((*(byte *)(psVar1 + 2) & 1) == 0)) {
            local_20 = local_18;
            if ((int)uVar7 < iVar5) {
              iVar5 = local_8;
            }
            local_1c = *(undefined4 *)(param_1 + iVar5 * 8);
            local_18 = *(uint *)(param_1 + 4 + iVar5 * 8);
            if ((local_18 & 1) == 0) {
              sVar4 = (short)local_1c;
              local_1c._2_2_ = (short)((uint)local_1c >> 0x10);
              local_1c = CONCAT22((short)(psVar1[1] + 1 + (int)local_1c._2_2_ >> 1),
                                  (short)(*psVar1 + 1 + (int)sVar4 >> 1));
            }
            local_44 = (int)sVar2;
            local_40 = (int)sVar3;
            local_3c = ((*psVar1 - local_44) * 2) / 3 + local_44;
            local_2c = (int)(short)local_1c;
            local_38 = ((psVar1[1] - local_40) * 2) / 3 + local_40;
            local_34 = (local_2c - *psVar1) / 3 + (int)*psVar1;
            local_28 = (int)local_1c._2_2_;
            local_30 = (local_28 - psVar1[1]) / 3 + (int)psVar1[1];
            iVar5 = FUN_00934547(param_4,&local_44,4);
            iVar6 = local_10;
            uVar7 = local_14;
            if (iVar5 < 0) {
              return iVar5;
            }
          }
          else {
            local_44 = (int)(short)local_1c;
            local_40 = (int)local_1c._2_2_;
            local_3c = (int)*psVar1;
            local_38 = (int)psVar1[1];
            iVar6 = FUN_0093452a(param_4,&local_44,2);
            if (iVar6 < 0) {
              return iVar6;
            }
            local_1c = *(undefined4 *)psVar1;
            local_18 = *(uint *)(psVar1 + 2);
            iVar6 = iVar5;
          }
          iVar5 = uVar7 + 1;
        } while (iVar6 <= iVar5);
      }
      local_c = local_c + 1;
    } while (local_c < param_3);
  }
  return 0;
}

