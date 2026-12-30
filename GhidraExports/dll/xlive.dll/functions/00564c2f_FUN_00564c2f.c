// FUN_00564c2f at 00564c2f

undefined4 FUN_00564c2f(uint param_1,uint param_2,uint *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54 [17];
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_c = param_2 >> 6;
  if (param_4 == 8) {
    local_8 = local_c * 0x40 + param_1;
    do {
      local_5c = 0;
      uVar8 = *param_3;
      local_68 = param_3[1];
      local_70 = param_3[2];
      local_6c = param_3[3];
      uVar7 = param_3[4];
      local_60 = param_3[5];
      local_64 = param_3[6];
      local_10 = param_3[7];
      FUN_005603d2(local_54,param_1,0x10);
      do {
        local_58 = uVar8;
        local_74 = uVar7;
        uVar4 = local_60;
        uVar3 = local_64;
        uVar2 = local_68;
        uVar1 = local_70;
        if (0xf < local_5c) {
          local_54[local_5c & 0xf] =
               ((local_54[local_5c - 2 & 0xf] << 0xf | local_54[local_5c - 2 & 0xf] >> 0x11) ^
                (local_54[local_5c - 2 & 0xf] << 0xd | local_54[local_5c - 2 & 0xf] >> 0x13) ^
               local_54[local_5c - 2 & 0xf] >> 10) + local_54[local_5c - 7 & 0xf] +
               ((local_54[local_5c - 0xf & 0xf] << 0x19 | local_54[local_5c - 0xf & 0xf] >> 7) ^
                (local_54[local_5c - 0xf & 0xf] << 0xe | local_54[local_5c - 0xf & 0xf] >> 0x12) ^
               local_54[local_5c - 0xf & 0xf] >> 3) + local_54[local_5c - 0x10 & 0xf];
        }
        iVar6 = ((local_74 << 0x1a | local_74 >> 6) ^ (local_74 << 0x15 | local_74 >> 0xb) ^
                (local_74 << 7 | local_74 >> 0x19)) + local_10 +
                (local_74 & local_60 ^ ~local_74 & local_64) +
                *(int *)(&DAT_00a62d28 + local_5c * 4) + local_54[local_5c & 0xf];
        uVar8 = (local_58 ^ local_68) & local_70;
        uVar9 = local_58 & local_68;
        local_10 = local_64;
        local_64 = local_60;
        local_60 = local_74;
        uVar7 = local_6c + iVar6;
        local_6c = local_70;
        local_70 = local_68;
        local_68 = local_58;
        uVar8 = iVar6 + ((local_58 << 0x1e | local_58 >> 2) ^ (local_58 << 0x13 | local_58 >> 0xd) ^
                        (local_58 << 10 | local_58 >> 0x16)) + (uVar8 ^ uVar9);
        local_5c = local_5c + 1;
      } while (local_5c < 0x40);
      param_3[7] = param_3[7] + uVar3;
      param_3[6] = param_3[6] + uVar4;
      param_3[5] = param_3[5] + local_74;
      param_3[4] = param_3[4] + uVar7;
      param_3[3] = param_3[3] + uVar1;
      param_3[2] = param_3[2] + uVar2;
      param_3[1] = param_3[1] + local_58;
      *param_3 = *param_3 + uVar8;
      param_1 = param_1 + 0x40;
    } while (param_1 < local_8);
    uVar5 = 0;
  }
  else {
    uVar5 = 0xc004d104;
  }
  return uVar5;
}

