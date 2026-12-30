// FUN_009d6925 at 009d6925

int FUN_009d6925(int *param_1,int param_2)

{
  undefined2 uVar1;
  uint *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  uint local_38;
  byte *local_30;
  int local_2c;
  uint local_28;
  byte *local_24;
  char local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  uint local_1c;
  uint local_18;
  undefined4 local_14;
  uint local_10;
  byte *local_c;
  uint local_8;
  
  if ((((param_1 == (int *)0x0) || (puVar2 = (uint *)param_1[7], puVar2 == (uint *)0x0)) ||
      (param_1[3] == 0)) || ((*param_1 == 0 && (param_1[1] != 0)))) {
LAB_009d78b9:
    return -2;
  }
  if (*puVar2 == 0xb) {
    *puVar2 = 0xc;
  }
  local_28 = param_1[4];
  local_2c = 0;
  local_c = (byte *)*param_1;
  uVar6 = param_1[1];
  uVar10 = puVar2[0xc];
  uVar12 = puVar2[0xd];
  local_24 = (byte *)param_1[3];
  local_1c = local_28;
  local_18 = puVar2[0xd];
  local_10 = puVar2[0xc];
  local_8 = uVar6;
LAB_009d78ab:
  uVar4 = local_14;
  switch(*puVar2) {
  case 0:
    if (puVar2[2] == 0) {
      *puVar2 = 0xc;
    }
    else {
      while (uVar12 < 0x10) {
        if (local_8 == 0) goto LAB_009d78fc;
        local_8 = local_8 - 1;
        uVar10 = uVar10 + ((uint)*local_c << ((byte)uVar12 & 0x1f));
        local_c = local_c + 1;
        uVar12 = uVar12 + 8;
        local_18 = uVar12;
        local_10 = uVar10;
      }
      if (((puVar2[2] & 2) == 0) || (uVar10 != 0x8b1f)) {
        puVar2[4] = 0;
        uVar4 = uVar10;
        if (((puVar2[2] & 1) == 0) ||
           (uVar4 = local_10, ((uVar10 & 0xff) * 0x100 + (uVar10 >> 8)) % 0x1f != 0)) {
          param_1[6] = (int)s_incorrect_header_check_00cbbb80;
          uVar10 = uVar4;
        }
        else if (((byte)local_10 & 0xf) == 8) {
          uVar10 = local_10 >> 4;
          uVar12 = uVar12 - 4;
          local_18 = uVar12;
          local_10 = uVar10;
          if ((uVar10 & 0xf) + 8 <= puVar2[7]) {
            uVar10 = FUN_009d81f9(0,0,0);
            puVar2[5] = uVar10;
            param_1[0xc] = uVar10;
            *puVar2 = ~(local_10 >> 8) & 2 | 9;
            goto LAB_009d6a19;
          }
          param_1[6] = (int)s_invalid_window_size_00cbbb98;
        }
        else {
          param_1[6] = (int)s_unknown_compression_method_00cbbbac;
          uVar10 = local_10;
        }
        break;
      }
      uVar10 = FUN_009d855f(0,0,0);
      puVar2[5] = uVar10;
      local_20 = '\x1f';
      local_1f = 0x8b;
      uVar10 = FUN_009d855f(puVar2[5],&local_20,2);
      puVar2[5] = uVar10;
      *puVar2 = 1;
LAB_009d6a19:
      uVar12 = 0;
      local_10 = 0;
      uVar10 = local_10;
      local_18 = uVar12;
    }
    goto LAB_009d78ab;
  case 1:
    while (uVar12 < 0x10) {
      if (local_8 == 0) goto LAB_009d78fc;
      local_8 = local_8 - 1;
      uVar10 = uVar10 + ((uint)*local_c << ((byte)uVar12 & 0x1f));
      local_c = local_c + 1;
      uVar12 = uVar12 + 8;
      local_18 = uVar12;
      local_10 = uVar10;
    }
    puVar2[4] = uVar10;
    if ((char)uVar10 == '\b') {
      if ((uVar10 & 0xe000) == 0) {
        if ((uVar10 & 0x200) != 0) {
          local_20 = (char)uVar10;
          local_1f = (char)(uVar10 >> 8);
          uVar10 = FUN_009d855f(puVar2[5],&local_20,2);
          puVar2[5] = uVar10;
        }
        uVar12 = 0;
        local_10 = 0;
        *puVar2 = 2;
        uVar10 = 0;
        goto switchD_009d6999_caseD_2;
      }
      param_1[6] = (int)s_unknown_header_flags_set_00cbbb64;
    }
    else {
      param_1[6] = (int)s_unknown_compression_method_00cbbbac;
    }
    break;
  case 2:
switchD_009d6999_caseD_2:
    for (; uVar12 < 0x20; uVar12 = uVar12 + 8) {
      uVar4 = local_14;
      if (local_8 == 0) goto LAB_009d78fc;
      local_8 = local_8 - 1;
      uVar10 = uVar10 + ((uint)*local_c << ((byte)uVar12 & 0x1f));
      local_c = local_c + 1;
    }
    if ((*(byte *)((int)puVar2 + 0x11) & 2) != 0) {
      local_1f = (undefined1)(uVar10 >> 8);
      local_1e = (undefined1)(uVar10 >> 0x10);
      local_20 = (char)uVar10;
      local_1d = (undefined1)(uVar10 >> 0x18);
      uVar10 = FUN_009d855f(puVar2[5],&local_20,4);
      puVar2[5] = uVar10;
    }
    uVar12 = 0;
    local_10 = 0;
    *puVar2 = 3;
    uVar10 = 0;
  case 3:
    for (; uVar12 < 0x10; uVar12 = uVar12 + 8) {
      uVar4 = local_14;
      if (local_8 == 0) goto LAB_009d78fc;
      local_8 = local_8 - 1;
      uVar10 = uVar10 + ((uint)*local_c << ((byte)uVar12 & 0x1f));
      local_c = local_c + 1;
    }
    if ((*(byte *)((int)puVar2 + 0x11) & 2) != 0) {
      local_20 = (char)uVar10;
      local_1f = (undefined1)(uVar10 >> 8);
      uVar10 = FUN_009d855f(puVar2[5],&local_20,2);
      puVar2[5] = uVar10;
    }
    uVar12 = 0;
    local_10 = 0;
    local_18 = 0;
    *puVar2 = 4;
    uVar10 = 0;
switchD_009d6999_caseD_4:
    if ((*(byte *)((int)puVar2 + 0x11) & 4) != 0) {
      for (; uVar12 < 0x10; uVar12 = uVar12 + 8) {
        uVar4 = local_14;
        if (local_8 == 0) goto LAB_009d78fc;
        local_8 = local_8 - 1;
        uVar10 = uVar10 + ((uint)*local_c << ((byte)uVar12 & 0x1f));
        local_c = local_c + 1;
      }
      puVar2[0xe] = uVar10;
      if ((*(byte *)((int)puVar2 + 0x11) & 2) != 0) {
        local_20 = (char)uVar10;
        local_1f = (undefined1)(uVar10 >> 8);
        uVar10 = FUN_009d855f(puVar2[5],&local_20,2);
        puVar2[5] = uVar10;
      }
      uVar12 = 0;
      local_10 = 0;
      local_18 = 0;
      uVar10 = 0;
    }
    *puVar2 = 5;
switchD_009d6999_caseD_5:
    if ((*(byte *)((int)puVar2 + 0x11) & 4) != 0) {
      local_14 = puVar2[0xe];
      if (local_8 < puVar2[0xe]) {
        local_14 = local_8;
      }
      if (local_14 != 0) {
        if ((*(byte *)((int)puVar2 + 0x11) & 2) != 0) {
          uVar10 = FUN_009d855f(puVar2[5],local_c,local_14);
          puVar2[5] = uVar10;
          uVar10 = local_10;
        }
        local_8 = local_8 - local_14;
        local_c = local_c + local_14;
        puVar2[0xe] = puVar2[0xe] - local_14;
      }
      uVar4 = local_14;
      if (puVar2[0xe] != 0) goto LAB_009d78fc;
    }
    *puVar2 = 6;
switchD_009d6999_caseD_6:
    if ((*(byte *)((int)puVar2 + 0x11) & 8) != 0) {
      uVar4 = local_14;
      if (local_8 == 0) goto LAB_009d78fc;
      local_14 = 0;
      do {
        bVar7 = local_c[local_14];
        local_14 = local_14 + 1;
        if (bVar7 == 0) break;
      } while (local_14 < local_8);
      if ((*(byte *)((int)puVar2 + 0x11) & 0x20) != 0) {
        uVar10 = FUN_009d855f(puVar2[5],local_c,local_14);
        puVar2[5] = uVar10;
        uVar10 = local_10;
      }
      local_8 = local_8 - local_14;
      local_c = local_c + local_14;
      uVar4 = local_14;
      if (bVar7 != 0) goto LAB_009d78fc;
    }
    *puVar2 = 7;
switchD_009d6999_caseD_7:
    if ((*(byte *)((int)puVar2 + 0x11) & 0x10) != 0) {
      uVar4 = local_14;
      if (local_8 == 0) goto LAB_009d78fc;
      local_14 = 0;
      do {
        bVar7 = local_c[local_14];
        local_14 = local_14 + 1;
        if (bVar7 == 0) break;
      } while (local_14 < local_8);
      if ((*(byte *)((int)puVar2 + 0x11) & 0x20) != 0) {
        uVar10 = FUN_009d855f(puVar2[5],local_c,local_14);
        puVar2[5] = uVar10;
        uVar10 = local_10;
      }
      local_8 = local_8 - local_14;
      local_c = local_c + local_14;
      uVar4 = local_14;
      if (bVar7 != 0) goto LAB_009d78fc;
    }
    *puVar2 = 8;
switchD_009d6999_caseD_8:
    if ((*(byte *)((int)puVar2 + 0x11) & 2) != 0) {
      while (uVar12 < 0x10) {
        uVar4 = local_14;
        if (local_8 == 0) goto LAB_009d78fc;
        local_8 = local_8 - 1;
        uVar10 = uVar10 + ((uint)*local_c << ((byte)uVar12 & 0x1f));
        local_c = local_c + 1;
        uVar12 = uVar12 + 8;
        local_18 = uVar12;
        local_10 = uVar10;
      }
      if (uVar10 != (puVar2[5] & 0xffff)) {
        param_1[6] = (int)s_header_crc_mismatch_00cbbb50;
        break;
      }
      uVar12 = 0;
      local_10 = 0;
      local_18 = 0;
    }
    uVar10 = FUN_009d855f(0,0,0);
    puVar2[5] = uVar10;
    param_1[0xc] = uVar10;
    *puVar2 = 0xb;
    uVar10 = local_10;
    goto LAB_009d78ab;
  case 4:
    goto switchD_009d6999_caseD_4;
  case 5:
    goto switchD_009d6999_caseD_5;
  case 6:
    goto switchD_009d6999_caseD_6;
  case 7:
    goto switchD_009d6999_caseD_7;
  case 8:
    goto switchD_009d6999_caseD_8;
  case 9:
    for (; uVar12 < 0x20; uVar12 = uVar12 + 8) {
      if (local_8 == 0) goto LAB_009d78fc;
      local_8 = local_8 - 1;
      uVar10 = uVar10 + ((uint)*local_c << ((byte)uVar12 & 0x1f));
      local_c = local_c + 1;
      local_10 = uVar10;
    }
    uVar10 = ((uVar10 & 0xff00) + uVar10 * 0x10000) * 0x100 + (local_10 >> 0x10 & 0xff) * 0x100 +
             (uVar10 >> 0x18);
    uVar12 = 0;
    puVar2[5] = uVar10;
    param_1[0xc] = uVar10;
    local_10 = 0;
    *puVar2 = 10;
    uVar10 = 0;
  case 10:
    if (puVar2[3] == 0) {
      param_1[3] = (int)local_24;
      param_1[4] = local_1c;
      *param_1 = (int)local_c;
      param_1[1] = local_8;
      puVar2[0xc] = uVar10;
      puVar2[0xd] = uVar12;
      return 2;
    }
    uVar10 = FUN_009d81f9(0,0,0);
    puVar2[5] = uVar10;
    param_1[0xc] = uVar10;
    *puVar2 = 0xb;
    uVar10 = local_10;
switchD_009d6999_caseD_b:
    uVar4 = local_14;
    if (param_2 == 5) goto LAB_009d78fc;
switchD_009d6999_caseD_c:
    if (puVar2[1] == 0) {
      for (; uVar12 < 3; uVar12 = uVar12 + 8) {
        uVar4 = local_14;
        if (local_8 == 0) goto LAB_009d78fc;
        local_8 = local_8 - 1;
        uVar10 = uVar10 + ((uint)*local_c << ((byte)uVar12 & 0x1f));
        local_c = local_c + 1;
      }
      puVar2[1] = uVar10 & 1;
      uVar4 = uVar10 >> 1 & 3;
      if (uVar4 == 0) {
        *puVar2 = 0xd;
      }
      else if (uVar4 == 1) {
        puVar2[0x11] = (uint)&DAT_00cbb160;
        puVar2[0x13] = 9;
        puVar2[0x12] = (uint)&DAT_00cbb960;
        puVar2[0x14] = 5;
        *puVar2 = 0x12;
      }
      else if (uVar4 == 2) {
        *puVar2 = 0xf;
      }
      else if (uVar4 == 3) {
        param_1[6] = (int)s_invalid_block_type_00cbbb3c;
        *puVar2 = 0x1b;
      }
      local_10 = uVar10 >> 3;
      uVar12 = uVar12 - 3;
      uVar10 = local_10;
      local_18 = uVar12;
    }
    else {
      local_10 = uVar10 >> (sbyte)(uVar12 & 7);
      uVar12 = uVar12 - (uVar12 & 7);
      *puVar2 = 0x18;
      uVar10 = local_10;
      local_18 = uVar12;
    }
    goto LAB_009d78ab;
  case 0xb:
    goto switchD_009d6999_caseD_b;
  case 0xc:
    goto switchD_009d6999_caseD_c;
  case 0xd:
    uVar10 = uVar10 >> (sbyte)(uVar12 & 7);
    for (uVar12 = uVar12 - (uVar12 & 7); local_18 = uVar12, local_10 = uVar10, uVar12 < 0x20;
        uVar12 = uVar12 + 8) {
      if (local_8 == 0) goto LAB_009d78fc;
      local_8 = local_8 - 1;
      uVar10 = uVar10 + ((uint)*local_c << ((byte)uVar12 & 0x1f));
      local_c = local_c + 1;
    }
    if ((uVar10 & 0xffff) == ~uVar10 >> 0x10) {
      uVar12 = 0;
      puVar2[0xe] = uVar10 & 0xffff;
      local_10 = 0;
      local_18 = 0;
      *puVar2 = 0xe;
      uVar10 = 0;
      goto switchD_009d6999_caseD_e;
    }
    param_1[6] = (int)s_invalid_stored_block_lengths_00cbbb1c;
    break;
  case 0xe:
switchD_009d6999_caseD_e:
    local_14 = puVar2[0xe];
    if (local_14 == 0) goto LAB_009d6fe1;
    if (local_8 < local_14) {
      local_14 = local_8;
    }
    if (local_1c < local_14) {
      local_14 = local_1c;
    }
    uVar4 = local_14;
    if (local_14 == 0) goto LAB_009d78fc;
    pbVar11 = local_c;
    pbVar14 = local_24;
    for (uVar12 = local_14 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
      *(undefined4 *)pbVar14 = *(undefined4 *)pbVar11;
      pbVar11 = pbVar11 + 4;
      pbVar14 = pbVar14 + 4;
    }
    local_8 = local_8 - local_14;
    local_c = local_c + local_14;
    local_1c = local_1c - local_14;
    local_24 = local_24 + local_14;
    for (uVar12 = local_14 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
      *pbVar14 = *pbVar11;
      pbVar11 = pbVar11 + 1;
      pbVar14 = pbVar14 + 1;
    }
    puVar2[0xe] = puVar2[0xe] - local_14;
    uVar12 = local_18;
    goto LAB_009d78ab;
  case 0xf:
    for (; uVar12 < 0xe; uVar12 = uVar12 + 8) {
      if (local_8 == 0) goto LAB_009d78fc;
      local_8 = local_8 - 1;
      uVar10 = uVar10 + ((uint)*local_c << ((byte)uVar12 & 0x1f));
      local_c = local_c + 1;
    }
    puVar2[0x16] = (uVar10 & 0x1f) + 0x101;
    uVar9 = uVar10 >> 10;
    puVar2[0x17] = (uVar10 >> 5 & 0x1f) + 1;
    uVar10 = uVar10 >> 0xe;
    uVar12 = uVar12 - 0xe;
    puVar2[0x15] = (uVar9 & 0xf) + 4;
    local_18 = uVar12;
    local_10 = uVar10;
    if ((puVar2[0x16] < 0x11f) && (puVar2[0x17] < 0x1f)) {
      puVar2[0x18] = 0;
      *puVar2 = 0x10;
      goto switchD_009d6999_caseD_10;
    }
    param_1[6] = (int)s_too_many_length_or_distance_symb_00cbbaf8;
    break;
  case 0x10:
switchD_009d6999_caseD_10:
    while (puVar2[0x18] < puVar2[0x15]) {
      for (; uVar12 < 3; uVar12 = uVar12 + 8) {
        if (local_8 == 0) goto LAB_009d78fc;
        local_8 = local_8 - 1;
        uVar10 = uVar10 + ((uint)*local_c << ((byte)uVar12 & 0x1f));
        local_c = local_c + 1;
      }
      local_10 = uVar10 >> 3;
      *(ushort *)((int)puVar2 + (uint)*(ushort *)(&DAT_00cbb9e0 + puVar2[0x18] * 2) * 2 + 0x68) =
           (ushort)uVar10 & 7;
      puVar2[0x18] = puVar2[0x18] + 1;
      uVar12 = uVar12 - 3;
      uVar10 = local_10;
      local_18 = uVar12;
    }
    while (puVar2[0x18] < 0x13) {
      *(undefined2 *)((int)puVar2 + (uint)*(ushort *)(&DAT_00cbb9e0 + puVar2[0x18] * 2) * 2 + 0x68)
           = 0;
      puVar2[0x18] = puVar2[0x18] + 1;
    }
    puVar2[0x19] = (uint)(puVar2 + 0x14a);
    puVar2[0x11] = (uint)(puVar2 + 0x14a);
    puVar2[0x13] = 7;
    local_2c = FUN_009d7e52(0,puVar2 + 0x1a,0x13,puVar2 + 0x19,puVar2 + 0x13,puVar2 + 0xba);
    uVar10 = local_10;
    if (local_2c == 0) {
      puVar2[0x18] = 0;
      *puVar2 = 0x11;
      goto switchD_009d6999_caseD_11;
    }
    param_1[6] = (int)s_invalid_code_lengths_set_00cbbadc;
    break;
  case 0x11:
    goto switchD_009d6999_caseD_11;
  case 0x12:
    goto switchD_009d6999_caseD_12;
  case 0x13:
    goto switchD_009d6999_caseD_13;
  case 0x14:
    goto switchD_009d6999_caseD_14;
  case 0x15:
    goto switchD_009d6999_caseD_15;
  case 0x16:
    goto switchD_009d6999_caseD_16;
  case 0x17:
    if (local_1c != 0) {
      local_1c = local_1c - 1;
      *local_24 = (byte)puVar2[0xe];
      local_24 = local_24 + 1;
      goto LAB_009d777f;
    }
    goto LAB_009d78fc;
  case 0x18:
    if (puVar2[2] != 0) {
      while (uVar12 < 0x20) {
        if (local_8 == 0) goto LAB_009d78fc;
        local_8 = local_8 - 1;
        uVar10 = uVar10 + ((uint)*local_c << ((byte)uVar12 & 0x1f));
        local_c = local_c + 1;
        uVar12 = uVar12 + 8;
        local_18 = uVar12;
        local_10 = uVar10;
      }
      iVar5 = local_28 - local_1c;
      param_1[5] = param_1[5] + iVar5;
      puVar2[6] = puVar2[6] + iVar5;
      if (iVar5 != 0) {
        if (puVar2[4] == 0) {
          uVar10 = FUN_009d81f9(puVar2[5],(int)local_24 - iVar5,iVar5);
        }
        else {
          uVar10 = FUN_009d855f();
        }
        puVar2[5] = uVar10;
        param_1[0xc] = uVar10;
        uVar10 = local_10;
      }
      local_28 = local_1c;
      uVar4 = uVar10;
      if (puVar2[4] == 0) {
        uVar4 = ((uVar10 & 0xff00) + uVar10 * 0x10000) * 0x100 + (local_10 >> 0x10 & 0xff) * 0x100 +
                (uVar10 >> 0x18);
      }
      if (uVar4 != puVar2[5]) {
        param_1[6] = (int)s_incorrect_data_check_00cbba20;
        break;
      }
      uVar12 = 0;
      local_10 = 0;
      local_18 = 0;
      uVar10 = 0;
    }
    *puVar2 = 0x19;
  case 0x19:
    if ((puVar2[2] != 0) && (puVar2[4] != 0)) {
      while (uVar12 < 0x20) {
        uVar4 = local_14;
        if (local_8 == 0) goto LAB_009d78fc;
        local_8 = local_8 - 1;
        uVar10 = uVar10 + ((uint)*local_c << ((byte)uVar12 & 0x1f));
        local_c = local_c + 1;
        uVar12 = uVar12 + 8;
        local_18 = uVar12;
        local_10 = uVar10;
      }
      if (uVar10 != puVar2[6]) {
        param_1[6] = (int)s_incorrect_length_check_00cbba08;
        break;
      }
      uVar12 = 0;
      local_10 = 0;
      uVar10 = 0;
    }
    *puVar2 = 0x1a;
  case 0x1a:
    local_2c = 1;
    uVar4 = local_14;
LAB_009d78fc:
    local_14 = uVar4;
    param_1[3] = (int)local_24;
    param_1[4] = local_1c;
    *param_1 = (int)local_c;
    param_1[1] = local_8;
    puVar2[0xc] = uVar10;
    puVar2[0xd] = uVar12;
    if (((puVar2[8] == 0) && ((0x17 < (int)*puVar2 || (local_28 == param_1[4])))) ||
       (iVar5 = FUN_009d6839(param_1), iVar5 == 0)) {
      iVar5 = uVar6 - param_1[1];
      iVar13 = local_28 - param_1[4];
      param_1[2] = param_1[2] + iVar5;
      param_1[5] = param_1[5] + iVar13;
      puVar2[6] = puVar2[6] + iVar13;
      if ((puVar2[2] != 0) && (iVar13 != 0)) {
        if (puVar2[4] == 0) {
          uVar6 = FUN_009d81f9(puVar2[5],param_1[3] - iVar13,iVar13);
        }
        else {
          uVar6 = FUN_009d855f();
        }
        puVar2[5] = uVar6;
        param_1[0xc] = uVar6;
      }
      if (*puVar2 == 0xb) {
        iVar8 = 0x80;
      }
      else {
        iVar8 = 0;
      }
      param_1[0xb] = (-(uint)(puVar2[1] != 0) & 0x40) + puVar2[0xd] + iVar8;
      if ((((iVar5 == 0) && (iVar13 == 0)) || (param_2 == 4)) && (local_2c == 0)) {
        local_2c = -5;
      }
    }
    else {
      *puVar2 = 0x1c;
switchD_009d6999_caseD_1c:
      local_2c = -4;
    }
    return local_2c;
  case 0x1b:
    local_2c = -3;
    goto LAB_009d78fc;
  case 0x1c:
    goto switchD_009d6999_caseD_1c;
  default:
    goto LAB_009d78b9;
  }
LAB_009d78a5:
  *puVar2 = 0x1b;
  goto LAB_009d78ab;
switchD_009d6999_caseD_11:
  while (puVar2[0x18] < puVar2[0x17] + puVar2[0x16]) {
    for (; uVar4 = *(uint *)(puVar2[0x11] + ((1 << ((byte)puVar2[0x13] & 0x1f)) - 1U & uVar10) * 4),
        uVar12 < (uVar4 >> 8 & 0xff); uVar12 = uVar12 + 8) {
      if (local_8 == 0) goto LAB_009d78fc;
      local_8 = local_8 - 1;
      uVar10 = uVar10 + ((uint)*local_c << ((byte)uVar12 & 0x1f));
      local_c = local_c + 1;
    }
    local_14._2_2_ = (ushort)(uVar4 >> 0x10);
    local_18 = uVar4 >> 8 & 0xff;
    bVar7 = (byte)(uVar4 >> 8);
    local_14 = uVar4;
    if (local_14._2_2_ < 0x10) {
      for (; uVar12 < local_18; uVar12 = uVar12 + 8) {
        if (local_8 == 0) goto LAB_009d78fc;
        local_8 = local_8 - 1;
        uVar10 = uVar10 + ((uint)*local_c << ((byte)uVar12 & 0x1f));
        local_c = local_c + 1;
      }
      local_10 = uVar10 >> (bVar7 & 0x1f);
      uVar12 = uVar12 - local_18;
      *(ushort *)((int)puVar2 + puVar2[0x18] * 2 + 0x68) = local_14._2_2_;
      puVar2[0x18] = puVar2[0x18] + 1;
      uVar10 = local_10;
      local_18 = uVar12;
    }
    else {
      if (local_14._2_2_ == 0x10) {
        for (; uVar12 < local_18 + 2; uVar12 = uVar12 + 8) {
          if (local_8 == 0) goto LAB_009d78fc;
          local_8 = local_8 - 1;
          uVar10 = uVar10 + ((uint)*local_c << ((byte)uVar12 & 0x1f));
          local_c = local_c + 1;
        }
        uVar10 = uVar10 >> (bVar7 & 0x1f);
        uVar12 = uVar12 - local_18;
        if (puVar2[0x18] == 0) {
          param_1[6] = (int)s_invalid_bit_length_repeat_00cbbac0;
          local_18 = uVar12;
          local_10 = uVar10;
          goto LAB_009d78a5;
        }
        uVar1 = *(undefined2 *)((int)puVar2 + puVar2[0x18] * 2 + 0x66);
        local_14 = (uVar10 & 3) + 3;
        uVar10 = uVar10 >> 2;
        uVar12 = uVar12 - 2;
      }
      else {
        if (local_14._2_2_ == 0x11) {
          for (; uVar12 < local_18 + 3; uVar12 = uVar12 + 8) {
            if (local_8 == 0) goto LAB_009d78fc;
            local_8 = local_8 - 1;
            uVar10 = uVar10 + ((uint)*local_c << ((byte)uVar12 & 0x1f));
            local_c = local_c + 1;
          }
          uVar10 = uVar10 >> (bVar7 & 0x1f);
          iVar5 = -3;
          local_14 = (uVar10 & 7) + 3;
          uVar10 = uVar10 >> 3;
        }
        else {
          for (; uVar12 < local_18 + 7; uVar12 = uVar12 + 8) {
            if (local_8 == 0) goto LAB_009d78fc;
            local_8 = local_8 - 1;
            uVar10 = uVar10 + ((uint)*local_c << ((byte)uVar12 & 0x1f));
            local_c = local_c + 1;
          }
          uVar10 = uVar10 >> (bVar7 & 0x1f);
          iVar5 = -7;
          local_14 = (uVar10 & 0x7f) + 0xb;
          uVar10 = uVar10 >> 7;
        }
        uVar1 = 0;
        uVar12 = uVar12 + (iVar5 - local_18);
      }
      local_18 = uVar12;
      local_10 = uVar10;
      if (puVar2[0x17] + puVar2[0x16] < puVar2[0x18] + local_14) {
        param_1[6] = (int)s_invalid_bit_length_repeat_00cbbac0;
        *puVar2 = 0x1b;
        break;
      }
      for (; local_14 != 0; local_14 = local_14 - 1) {
        *(undefined2 *)((int)puVar2 + puVar2[0x18] * 2 + 0x68) = uVar1;
        puVar2[0x18] = puVar2[0x18] + 1;
      }
    }
  }
  if (*puVar2 == 0x1b) goto LAB_009d78ab;
  puVar2[0x19] = (uint)(puVar2 + 0x14a);
  puVar2[0x11] = (uint)(puVar2 + 0x14a);
  puVar2[0x13] = 9;
  local_2c = FUN_009d7e52(1,puVar2 + 0x1a,puVar2[0x16],puVar2 + 0x19,puVar2 + 0x13,puVar2 + 0xba);
  if (local_2c != 0) {
    param_1[6] = (int)s_invalid_literal_lengths_set_00cbbaa4;
    uVar10 = local_10;
    goto LAB_009d78a5;
  }
  puVar2[0x12] = puVar2[0x19];
  puVar2[0x14] = 6;
  local_2c = FUN_009d7e52(2,(int)puVar2 + puVar2[0x16] * 2 + 0x68,puVar2[0x17],puVar2 + 0x19,
                          puVar2 + 0x14,puVar2 + 0xba);
  uVar10 = local_10;
  if (local_2c != 0) {
    param_1[6] = (int)&DAT_00cbba8c;
    goto LAB_009d78a5;
  }
  *puVar2 = 0x12;
switchD_009d6999_caseD_12:
  if ((5 < local_8) && (0x101 < local_1c)) {
    param_1[3] = (int)local_24;
    param_1[4] = local_1c;
    *param_1 = (int)local_c;
    param_1[1] = local_8;
    puVar2[0xc] = uVar10;
    puVar2[0xd] = uVar12;
    FUN_009d7aa3(param_1,local_28);
    local_24 = (byte *)param_1[3];
    uVar12 = puVar2[0xd];
    local_1c = param_1[4];
    local_c = (byte *)*param_1;
    local_8 = param_1[1];
    local_10 = puVar2[0xc];
    uVar10 = local_10;
    local_18 = uVar12;
    goto LAB_009d78ab;
  }
  uVar4 = *(uint *)(puVar2[0x11] + ((1 << ((byte)puVar2[0x13] & 0x1f)) - 1U & uVar10) * 4);
  for (; uVar12 < (uVar4 >> 8 & 0xff); uVar12 = uVar12 + 8) {
    if (local_8 == 0) goto LAB_009d78fc;
    local_8 = local_8 - 1;
    uVar10 = uVar10 + ((uint)*local_c << ((byte)uVar12 & 0x1f));
    local_c = local_c + 1;
    uVar4 = *(uint *)(puVar2[0x11] + ((1 << ((byte)puVar2[0x13] & 0x1f)) - 1U & uVar10) * 4);
  }
  cVar3 = (char)uVar4;
  local_14 = uVar4;
  if ((cVar3 != '\0') && ((uVar4 & 0xf0) == 0)) {
    bVar7 = (byte)(uVar4 >> 8);
    local_14._2_2_ = (ushort)(uVar4 >> 0x10);
    uVar4 = *(uint *)(puVar2[0x11] +
                     ((((1 << (cVar3 + bVar7 & 0x1f)) - 1U & uVar10) >> (bVar7 & 0x1f)) +
                     (uint)local_14._2_2_) * 4);
    local_18 = (uint)bVar7;
    for (; uVar12 < (uVar4 >> 8 & 0xff) + local_18; uVar12 = uVar12 + 8) {
      if (local_8 == 0) goto LAB_009d78fc;
      local_8 = local_8 - 1;
      uVar10 = uVar10 + ((uint)*local_c << ((byte)uVar12 & 0x1f));
      local_c = local_c + 1;
      uVar4 = *(uint *)(puVar2[0x11] +
                       ((((1 << (cVar3 + bVar7 & 0x1f)) - 1U & uVar10) >> (bVar7 & 0x1f)) +
                       (uint)local_14._2_2_) * 4);
    }
    uVar10 = uVar10 >> (bVar7 & 0x1f);
    uVar12 = uVar12 - local_18;
    local_14 = uVar4;
  }
  uVar10 = uVar10 >> ((byte)(local_14 >> 8) & 0x1f);
  uVar12 = uVar12 - (local_14 >> 8 & 0xff);
  puVar2[0xe] = local_14 >> 0x10;
  local_18 = uVar12;
  local_10 = uVar10;
  if ((char)local_14 == '\0') {
    *puVar2 = 0x17;
    goto LAB_009d78ab;
  }
  if ((local_14 & 0x20) != 0) {
LAB_009d6fe1:
    *puVar2 = 0xb;
    goto LAB_009d78ab;
  }
  if ((local_14 & 0x40) != 0) {
    param_1[6] = (int)s_invalid_literal_length_code_00cbba70;
    goto LAB_009d78a5;
  }
  puVar2[0x10] = local_14 & 0xf;
  *puVar2 = 0x13;
switchD_009d6999_caseD_13:
  if (puVar2[0x10] != 0) {
    if (uVar12 < puVar2[0x10]) {
      do {
        uVar4 = local_14;
        if (local_8 == 0) goto LAB_009d78fc;
        local_8 = local_8 - 1;
        bVar7 = (byte)uVar12;
        uVar12 = uVar12 + 8;
        uVar10 = uVar10 + ((uint)*local_c << (bVar7 & 0x1f));
        local_c = local_c + 1;
      } while (uVar12 < puVar2[0x10]);
    }
    bVar7 = (byte)puVar2[0x10];
    puVar2[0xe] = puVar2[0xe] + ((1 << (bVar7 & 0x1f)) - 1U & uVar10);
    uVar10 = uVar10 >> (bVar7 & 0x1f);
    uVar12 = uVar12 - puVar2[0x10];
  }
  *puVar2 = 0x14;
switchD_009d6999_caseD_14:
  uVar4 = *(uint *)(puVar2[0x12] + ((1 << ((byte)puVar2[0x14] & 0x1f)) - 1U & uVar10) * 4);
  for (; uVar12 < (uVar4 >> 8 & 0xff); uVar12 = uVar12 + 8) {
    if (local_8 == 0) goto LAB_009d78fc;
    local_8 = local_8 - 1;
    uVar10 = uVar10 + ((uint)*local_c << ((byte)uVar12 & 0x1f));
    local_c = local_c + 1;
    uVar4 = *(uint *)(puVar2[0x12] + ((1 << ((byte)puVar2[0x14] & 0x1f)) - 1U & uVar10) * 4);
  }
  if ((uVar4 & 0xf0) == 0) {
    cVar3 = (char)uVar4;
    bVar7 = (byte)(uVar4 >> 8);
    local_14._2_2_ = (ushort)(uVar4 >> 0x10);
    uVar4 = *(uint *)(puVar2[0x12] +
                     ((((1 << (cVar3 + bVar7 & 0x1f)) - 1U & uVar10) >> (bVar7 & 0x1f)) +
                     (uint)local_14._2_2_) * 4);
    local_18 = (uint)bVar7;
    for (; uVar12 < (uVar4 >> 8 & 0xff) + local_18; uVar12 = uVar12 + 8) {
      if (local_8 == 0) goto LAB_009d78fc;
      local_8 = local_8 - 1;
      uVar10 = uVar10 + ((uint)*local_c << ((byte)uVar12 & 0x1f));
      local_c = local_c + 1;
      uVar4 = *(uint *)(puVar2[0x12] +
                       ((((1 << (cVar3 + bVar7 & 0x1f)) - 1U & uVar10) >> (bVar7 & 0x1f)) +
                       (uint)local_14._2_2_) * 4);
    }
    uVar10 = uVar10 >> (bVar7 & 0x1f);
    uVar12 = uVar12 - local_18;
  }
  uVar10 = uVar10 >> ((byte)(uVar4 >> 8) & 0x1f);
  uVar12 = uVar12 - (uVar4 >> 8 & 0xff);
  local_14 = uVar4;
  local_18 = uVar12;
  local_10 = uVar10;
  if ((uVar4 & 0x40) != 0) {
    param_1[6] = (int)s_invalid_distance_code_00cbba58;
    goto LAB_009d78a5;
  }
  puVar2[0xf] = uVar4 >> 0x10;
  puVar2[0x10] = uVar4 & 0xf;
  *puVar2 = 0x15;
switchD_009d6999_caseD_15:
  if (puVar2[0x10] != 0) {
    if (uVar12 < puVar2[0x10]) {
      do {
        uVar4 = local_14;
        if (local_8 == 0) goto LAB_009d78fc;
        local_8 = local_8 - 1;
        bVar7 = (byte)uVar12;
        uVar12 = uVar12 + 8;
        uVar10 = uVar10 + ((uint)*local_c << (bVar7 & 0x1f));
        local_c = local_c + 1;
      } while (uVar12 < puVar2[0x10]);
    }
    bVar7 = (byte)puVar2[0x10];
    puVar2[0xf] = puVar2[0xf] + ((1 << (bVar7 & 0x1f)) - 1U & uVar10);
    uVar10 = uVar10 >> (bVar7 & 0x1f);
    uVar12 = uVar12 - puVar2[0x10];
    local_18 = uVar12;
    local_10 = uVar10;
  }
  if ((puVar2[9] - local_1c) + local_28 < puVar2[0xf]) {
    param_1[6] = (int)s_invalid_distance_too_far_back_00cbba38;
    goto LAB_009d78a5;
  }
  *puVar2 = 0x16;
switchD_009d6999_caseD_16:
  uVar4 = local_14;
  if (local_1c == 0) goto LAB_009d78fc;
  uVar4 = puVar2[0xf];
  if (local_28 - local_1c < uVar4) {
    local_14 = uVar4 - (local_28 - local_1c);
    if (puVar2[10] < local_14) {
      local_14 = local_14 - puVar2[10];
      local_30 = (byte *)((puVar2[0xb] + puVar2[8]) - local_14);
    }
    else {
      local_30 = (byte *)((puVar2[0xb] - local_14) + puVar2[10]);
    }
    local_38 = puVar2[0xe];
    if (local_14 <= local_38) goto LAB_009d774a;
  }
  else {
    local_30 = local_24 + -uVar4;
    local_38 = puVar2[0xe];
  }
  local_14 = local_38;
LAB_009d774a:
  if (local_1c < local_14) {
    local_14 = local_1c;
  }
  local_1c = local_1c - local_14;
  puVar2[0xe] = local_38 - local_14;
  do {
    pbVar11 = local_24 + 1;
    bVar7 = *local_30;
    local_30 = local_30 + 1;
    local_14 = local_14 - 1;
    *local_24 = bVar7;
    local_24 = pbVar11;
  } while (local_14 != 0);
  local_14 = 0;
  if (puVar2[0xe] == 0) {
LAB_009d777f:
    *puVar2 = 0x12;
  }
  goto LAB_009d78ab;
}

