// FUN_008660c8 at 008660c8

int FUN_008660c8(int *param_1,int param_2)

{
  byte *pbVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  byte *_Src;
  int iVar11;
  undefined1 *puVar12;
  uint local_2c;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  char local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 *local_18;
  undefined1 *local_14;
  uint local_10;
  int local_c;
  uint local_8;
  uint local_4;
  
  if ((((param_1 == (int *)0x0) || (puVar2 = (uint *)param_1[7], puVar2 == (uint *)0x0)) ||
      (param_1[3] == 0)) || ((*param_1 == 0 && (param_1[1] != 0)))) {
    return -2;
  }
  if (*puVar2 == 0xb) {
    *puVar2 = 0xc;
  }
  local_20 = param_1[4];
  local_14 = (undefined1 *)param_1[3];
  uVar10 = puVar2[0xe];
  _Src = (byte *)*param_1;
  uVar5 = *puVar2;
  uVar3 = param_1[1];
  puVar12 = (undefined1 *)puVar2[0xf];
  local_c = 0;
  local_2c = uVar3;
  local_24 = uVar10;
  local_10 = local_20;
  local_4 = uVar3;
  if (0x1c < uVar5) {
    return -2;
  }
switchD_00866155_switchD:
  uVar9 = uVar3;
  switch(uVar5) {
  case 0:
    uVar5 = uVar3;
    if (puVar2[2] != 0) {
      for (; uVar3 = local_2c, puVar12 < (undefined1 *)0x10; puVar12 = puVar12 + 8) {
        uVar9 = 0;
        if (uVar5 == 0) goto LAB_00867468;
        bVar7 = *_Src;
        uVar5 = uVar5 - 1;
        _Src = _Src + 1;
        uVar10 = uVar10 + ((uint)bVar7 << ((byte)puVar12 & 0x1f));
        local_2c = uVar5;
        local_24 = uVar10;
      }
      local_2c = uVar3;
      if (((puVar2[2] & 2) != 0) && (uVar10 == 0x8b1f)) {
        uVar5 = FUN_00867b44(0,0,0);
        puVar2[6] = uVar5;
        local_1c = '\x1f';
        local_1b = 0x8b;
        uVar5 = FUN_00867b44(puVar2[6],&local_1c,2);
        uVar10 = 0;
        puVar2[6] = uVar5;
        local_24 = 0;
        puVar12 = (undefined1 *)0x0;
        *puVar2 = 1;
        goto LAB_0086740a;
      }
      puVar2[4] = 0;
      if (puVar2[8] != 0) {
        *(undefined4 *)(puVar2[8] + 0x30) = 0xffffffff;
      }
      if (((puVar2[2] & 1) == 0) || (((uVar10 & 0xff) * 0x100 + (uVar10 >> 8)) % 0x1f != 0)) {
        param_1[6] = (int)&DAT_004365b0;
      }
      else {
        if (((byte)uVar10 & 0xf) == 8) {
          uVar9 = uVar10 >> 4;
          uVar5 = (uVar9 & 0xf) + 8;
          puVar12 = puVar12 + -4;
          local_24 = uVar9;
          if (puVar2[9] < uVar5) goto LAB_008673f9;
          puVar2[5] = 1 << (sbyte)uVar5;
          uVar5 = FUN_00867648(0,0,0);
          puVar2[6] = uVar5;
          param_1[0xc] = uVar5;
          *puVar2 = ~(uVar10 >> 0xc) & 2 | 9;
          uVar10 = 0;
          local_24 = 0;
          puVar12 = (undefined1 *)0x0;
          goto LAB_0086740a;
        }
        param_1[6] = (int)&DAT_004365b0;
      }
      goto LAB_00867404;
    }
    *puVar2 = 0xc;
    goto LAB_0086740a;
  case 1:
    for (; puVar12 < (undefined1 *)0x10; puVar12 = puVar12 + 8) {
      uVar9 = 0;
      if (uVar3 == 0) goto LAB_00867468;
      bVar7 = *_Src;
      uVar3 = uVar3 - 1;
      _Src = _Src + 1;
      uVar10 = uVar10 + ((uint)bVar7 << ((byte)puVar12 & 0x1f));
      local_2c = uVar3;
      local_24 = uVar10;
    }
    puVar2[4] = uVar10;
    uVar9 = uVar10;
    if ((char)uVar10 == '\b') {
      if ((uVar10 & 0xe000) != 0) goto LAB_008662f3;
      if ((uint *)puVar2[8] != (uint *)0x0) {
        *(uint *)puVar2[8] = uVar10 >> 8 & 1;
      }
      if ((puVar2[4] & 0x200) != 0) {
        local_1b = (undefined1)(uVar10 >> 8);
        local_1c = (char)uVar10;
        uVar5 = FUN_00867b44(puVar2[6],&local_1c,2);
        puVar2[6] = uVar5;
        uVar3 = local_2c;
      }
      uVar10 = 0;
      puVar12 = (undefined1 *)0x0;
      *puVar2 = 2;
      do {
        uVar9 = 0;
        if (uVar3 == 0) goto LAB_00867468;
        bVar7 = *_Src;
        bVar6 = (byte)puVar12;
        uVar3 = uVar3 - 1;
        puVar12 = puVar12 + 8;
        _Src = _Src + 1;
        uVar10 = uVar10 + ((uint)bVar7 << (bVar6 & 0x1f));
        local_2c = uVar3;
joined_r0x0086634e:
      } while (puVar12 < (undefined1 *)0x20);
      if (puVar2[8] != 0) {
        *(uint *)(puVar2[8] + 4) = uVar10;
      }
      if ((puVar2[4] & 0x200) != 0) {
        local_1c = (char)uVar10;
        local_1b = (undefined1)(uVar10 >> 8);
        local_1a = (undefined1)(uVar10 >> 0x10);
        local_19 = (undefined1)(uVar10 >> 0x18);
        uVar5 = FUN_00867b44(puVar2[6],&local_1c,4);
        puVar2[6] = uVar5;
        uVar3 = local_2c;
      }
      uVar10 = 0;
      puVar12 = (undefined1 *)0x0;
      *puVar2 = 3;
      do {
        uVar9 = 0;
        if (uVar3 == 0) goto LAB_00867468;
        bVar7 = *_Src;
        bVar6 = (byte)puVar12;
        uVar3 = uVar3 - 1;
        puVar12 = puVar12 + 8;
        _Src = _Src + 1;
        uVar10 = uVar10 + ((uint)bVar7 << (bVar6 & 0x1f));
        local_2c = uVar3;
joined_r0x008663cb:
      } while (puVar12 < (undefined1 *)0x10);
      if (puVar2[8] != 0) {
        *(uint *)(puVar2[8] + 8) = uVar10 & 0xff;
        *(uint *)(puVar2[8] + 0xc) = uVar10 >> 8;
      }
      if ((puVar2[4] & 0x200) != 0) {
        local_1c = (char)uVar10;
        local_1b = (undefined1)(uVar10 >> 8);
        uVar5 = FUN_00867b44(puVar2[6],&local_1c,2);
        puVar2[6] = uVar5;
        uVar3 = local_2c;
      }
      uVar10 = 0;
      local_24 = 0;
      puVar12 = (undefined1 *)0x0;
      *puVar2 = 4;
      goto switchD_00866155_caseD_4;
    }
    goto LAB_008673f9;
  case 2:
    goto joined_r0x0086634e;
  case 3:
    goto joined_r0x008663cb;
  case 4:
switchD_00866155_caseD_4:
    if ((puVar2[4] & 0x400) == 0) {
      if (puVar2[8] != 0) {
        *(undefined4 *)(puVar2[8] + 0x10) = 0;
      }
    }
    else {
      for (; puVar12 < (undefined1 *)0x10; puVar12 = puVar12 + 8) {
        uVar9 = 0;
        if (uVar3 == 0) goto LAB_00867468;
        bVar7 = *_Src;
        uVar3 = uVar3 - 1;
        _Src = _Src + 1;
        uVar10 = uVar10 + ((uint)bVar7 << ((byte)puVar12 & 0x1f));
        local_2c = uVar3;
      }
      puVar2[0x10] = uVar10;
      if (puVar2[8] != 0) {
        *(uint *)(puVar2[8] + 0x14) = uVar10;
      }
      if ((puVar2[4] & 0x200) != 0) {
        local_1c = (char)uVar10;
        local_1b = (undefined1)(uVar10 >> 8);
        uVar5 = FUN_00867b44(puVar2[6],&local_1c,2);
        puVar2[6] = uVar5;
        uVar3 = local_2c;
      }
      uVar10 = 0;
      local_24 = 0;
      puVar12 = (undefined1 *)0x0;
    }
    *puVar2 = 5;
    uVar9 = uVar3;
  case 5:
    if ((puVar2[4] & 0x400) != 0) {
      uVar5 = puVar2[0x10];
      if (uVar9 < puVar2[0x10]) {
        uVar5 = uVar9;
      }
      if (uVar5 != 0) {
        if ((puVar2[8] != 0) && (local_8 = *(uint *)(puVar2[8] + 0x10), local_8 != 0)) {
          local_18 = (undefined1 *)(*(int *)(puVar2[8] + 0x14) - puVar2[0x10]);
          uVar3 = uVar5;
          if (*(undefined1 **)(puVar2[8] + 0x18) < local_18 + uVar5) {
            uVar3 = (int)*(undefined1 **)(puVar2[8] + 0x18) - (int)local_18;
          }
          memcpy(local_18 + local_8,_Src,uVar3);
          uVar9 = local_2c;
        }
        if ((puVar2[4] & 0x200) != 0) {
          uVar3 = FUN_00867b44(puVar2[6],_Src,uVar5);
          puVar2[6] = uVar3;
          uVar9 = local_2c;
        }
        uVar9 = uVar9 - uVar5;
        _Src = _Src + uVar5;
        puVar2[0x10] = puVar2[0x10] - uVar5;
        local_2c = uVar9;
      }
      if (puVar2[0x10] != 0) break;
    }
    puVar2[0x10] = 0;
    *puVar2 = 6;
switchD_00866155_caseD_6:
    if ((puVar2[4] & 0x800) != 0) {
      if (uVar9 != 0) {
        uVar5 = 0;
        do {
          pbVar1 = _Src + uVar5;
          local_18 = (undefined1 *)(uint)*pbVar1;
          uVar5 = uVar5 + 1;
          uVar3 = puVar2[8];
          if (((uVar3 != 0) && (local_8 = *(uint *)(uVar3 + 0x1c), local_8 != 0)) &&
             (puVar2[0x10] < *(uint *)(uVar3 + 0x20))) {
            *(byte *)(local_8 + puVar2[0x10]) = *pbVar1;
            puVar2[0x10] = puVar2[0x10] + 1;
            uVar9 = local_2c;
          }
        } while ((local_18 != (undefined1 *)0x0) && (uVar5 < uVar9));
        if ((puVar2[4] & 0x200) != 0) {
          uVar3 = FUN_00867b44(puVar2[6],_Src,uVar5);
          puVar2[6] = uVar3;
          uVar9 = local_2c;
        }
        uVar9 = uVar9 - uVar5;
        _Src = _Src + uVar5;
        local_2c = uVar9;
        if (local_18 == (undefined1 *)0x0) goto LAB_0086662f;
      }
      break;
    }
    if (puVar2[8] != 0) {
      *(undefined4 *)(puVar2[8] + 0x1c) = 0;
    }
LAB_0086662f:
    puVar2[0x10] = 0;
    *puVar2 = 7;
switchD_00866155_caseD_7:
    if ((puVar2[4] & 0x1000) != 0) {
      if (uVar9 != 0) {
        uVar5 = 0;
        do {
          pbVar1 = _Src + uVar5;
          local_18 = (undefined1 *)(uint)*pbVar1;
          uVar5 = uVar5 + 1;
          uVar3 = puVar2[8];
          if (((uVar3 != 0) && (local_8 = *(uint *)(uVar3 + 0x24), local_8 != 0)) &&
             (puVar2[0x10] < *(uint *)(uVar3 + 0x28))) {
            *(byte *)(local_8 + puVar2[0x10]) = *pbVar1;
            puVar2[0x10] = puVar2[0x10] + 1;
            uVar9 = local_2c;
          }
        } while ((local_18 != (undefined1 *)0x0) && (uVar5 < uVar9));
        if ((puVar2[4] & 0x200) != 0) {
          uVar3 = FUN_00867b44(puVar2[6],_Src,uVar5);
          puVar2[6] = uVar3;
          uVar9 = local_2c;
        }
        uVar9 = uVar9 - uVar5;
        _Src = _Src + uVar5;
        local_2c = uVar9;
        if (local_18 == (undefined1 *)0x0) goto LAB_008666e4;
      }
      break;
    }
    if (puVar2[8] != 0) {
      *(undefined4 *)(puVar2[8] + 0x24) = 0;
    }
LAB_008666e4:
    *puVar2 = 8;
switchD_00866155_caseD_8:
    uVar3 = uVar9;
    if ((puVar2[4] & 0x200) == 0) {
LAB_00866740:
      if (puVar2[8] != 0) {
        *(uint *)(puVar2[8] + 0x2c) = (int)puVar2[4] >> 9 & 1;
        *(undefined4 *)(puVar2[8] + 0x30) = 1;
      }
      uVar5 = FUN_00867b44(0,0,0);
      puVar2[6] = uVar5;
      param_1[0xc] = uVar5;
      *puVar2 = 0xb;
      uVar3 = local_2c;
    }
    else {
      for (; puVar12 < (undefined1 *)0x10; puVar12 = puVar12 + 8) {
        uVar9 = 0;
        if (uVar3 == 0) goto LAB_00867468;
        bVar7 = *_Src;
        local_2c = uVar3 - 1;
        _Src = _Src + 1;
        uVar10 = uVar10 + ((uint)bVar7 << ((byte)puVar12 & 0x1f));
        uVar3 = local_2c;
        local_24 = uVar10;
      }
      if (uVar10 == (ushort)puVar2[6]) {
        uVar10 = 0;
        local_24 = 0;
        puVar12 = (undefined1 *)0x0;
        goto LAB_00866740;
      }
      param_1[6] = (int)&DAT_004365b0;
LAB_00867404:
      *puVar2 = 0x1b;
    }
LAB_0086740a:
    uVar5 = *puVar2;
    if (0x1c < uVar5) {
      return -2;
    }
    goto switchD_00866155_switchD;
  case 6:
    goto switchD_00866155_caseD_6;
  case 7:
    goto switchD_00866155_caseD_7;
  case 8:
    goto switchD_00866155_caseD_8;
  case 9:
    for (; puVar12 < (undefined1 *)0x20; puVar12 = puVar12 + 8) {
      uVar9 = 0;
      if (uVar3 == 0) goto LAB_00867468;
      bVar7 = *_Src;
      uVar3 = uVar3 - 1;
      _Src = _Src + 1;
      uVar10 = uVar10 + ((uint)bVar7 << ((byte)puVar12 & 0x1f));
      local_2c = uVar3;
      local_24 = uVar10;
    }
    uVar5 = ((uVar10 & 0xff00) + uVar10 * 0x10000) * 0x100 + (local_24 >> 0x10 & 0xff) * 0x100 +
            (uVar10 >> 0x18);
    puVar2[6] = uVar5;
    param_1[0xc] = uVar5;
    uVar10 = 0;
    puVar12 = (undefined1 *)0x0;
    *puVar2 = 10;
  case 10:
    if (puVar2[3] == 0) {
      param_1[3] = (int)local_14;
      *param_1 = (int)_Src;
      param_1[1] = uVar3;
      param_1[4] = local_20;
      puVar2[0xf] = (uint)puVar12;
      puVar2[0xe] = uVar10;
      return 2;
    }
    uVar5 = FUN_00867648(0,0,0);
    puVar2[6] = uVar5;
    param_1[0xc] = uVar5;
    *puVar2 = 0xb;
    uVar9 = local_2c;
switchD_00866155_caseD_b:
    if (param_2 == 5) break;
switchD_00866155_caseD_c:
    uVar3 = uVar9;
    if (puVar2[1] == 0) {
      for (; puVar12 < (undefined1 *)0x3; puVar12 = puVar12 + 8) {
        uVar9 = 0;
        if (uVar3 == 0) goto LAB_00867468;
        bVar7 = *_Src;
        local_2c = uVar3 - 1;
        _Src = _Src + 1;
        uVar10 = uVar10 + ((uint)bVar7 << ((byte)puVar12 & 0x1f));
        uVar3 = local_2c;
      }
      puVar2[1] = uVar10 & 1;
      switch(uVar10 >> 1 & 3) {
      case 0:
        uVar10 = uVar10 >> 3;
        *puVar2 = 0xd;
        puVar12 = puVar12 + -3;
        local_24 = uVar10;
        break;
      case 1:
        uVar10 = uVar10 >> 3;
        puVar2[0x13] = (uint)&DAT_004399f0;
        puVar2[0x15] = 9;
        puVar2[0x14] = (uint)&DAT_0043a1f0;
        puVar2[0x16] = 5;
        *puVar2 = 0x12;
        puVar12 = puVar12 + -3;
        local_24 = uVar10;
        break;
      case 2:
        uVar10 = uVar10 >> 3;
        *puVar2 = 0xf;
        puVar12 = puVar12 + -3;
        local_24 = uVar10;
        break;
      case 3:
        param_1[6] = (int)&DAT_004365b0;
        *puVar2 = 0x1b;
      default:
        uVar10 = uVar10 >> 3;
        puVar12 = puVar12 + -3;
        local_24 = uVar10;
      }
    }
    else {
      uVar10 = uVar10 >> (sbyte)((uint)puVar12 & 7);
      puVar12 = puVar12 + -((uint)puVar12 & 7);
      *puVar2 = 0x18;
      local_24 = uVar10;
    }
    goto LAB_0086740a;
  case 0xb:
    goto switchD_00866155_caseD_b;
  case 0xc:
    goto switchD_00866155_caseD_c;
  case 0xd:
    uVar10 = uVar10 >> (sbyte)((uint)puVar12 & 7);
    for (puVar12 = puVar12 + -((uint)puVar12 & 7); puVar12 < (undefined1 *)0x20;
        puVar12 = puVar12 + 8) {
      uVar9 = 0;
      if (uVar3 == 0) goto LAB_00867468;
      bVar7 = *_Src;
      uVar3 = uVar3 - 1;
      _Src = _Src + 1;
      uVar10 = uVar10 + ((uint)bVar7 << ((byte)puVar12 & 0x1f));
      local_2c = uVar3;
    }
    uVar5 = uVar10 & 0xffff;
    uVar9 = uVar10;
    local_24 = uVar10;
    if (uVar5 != ~uVar10 >> 0x10) goto LAB_008673f9;
    uVar10 = 0;
    puVar2[0x10] = uVar5;
    local_24 = 0;
    puVar12 = (undefined1 *)0x0;
    *puVar2 = 0xe;
    uVar9 = uVar3;
  case 0xe:
    local_28 = puVar2[0x10];
    if (local_28 == 0) {
LAB_00866fb2:
      *puVar2 = 0xb;
      uVar3 = uVar9;
    }
    else {
      if (uVar9 < local_28) {
        local_28 = uVar9;
      }
      if (local_20 < local_28) {
        local_28 = local_20;
      }
      if (local_28 == 0) break;
      memcpy(local_14,_Src,local_28);
      local_20 = local_20 - local_28;
      local_14 = local_14 + local_28;
      _Src = _Src + local_28;
      puVar2[0x10] = puVar2[0x10] - local_28;
      uVar3 = local_2c - local_28;
      local_2c = local_2c - local_28;
    }
    goto LAB_0086740a;
  case 0xf:
    for (; puVar12 < (undefined1 *)0xe; puVar12 = puVar12 + 8) {
      uVar9 = 0;
      if (uVar3 == 0) goto LAB_00867468;
      bVar7 = *_Src;
      uVar3 = uVar3 - 1;
      _Src = _Src + 1;
      uVar10 = uVar10 + ((uint)bVar7 << ((byte)puVar12 & 0x1f));
      local_2c = uVar3;
    }
    puVar2[0x18] = (uVar10 & 0x1f) + 0x101;
    uVar9 = uVar10 >> 10;
    uVar5 = (uVar10 >> 5 & 0x1f) + 1;
    uVar10 = uVar10 >> 0xe;
    puVar12 = puVar12 + -0xe;
    puVar2[0x19] = uVar5;
    puVar2[0x17] = (uVar9 & 0xf) + 4;
    local_24 = uVar10;
    if ((0x11e < puVar2[0x18]) || (0x1e < uVar5)) {
LAB_008662f3:
      param_1[6] = (int)&DAT_004365b0;
      goto LAB_00867404;
    }
    puVar2[0x1a] = 0;
    *puVar2 = 0x10;
  case 0x10:
    if (puVar2[0x1a] < puVar2[0x17]) {
      do {
        for (; puVar12 < (undefined1 *)0x3; puVar12 = puVar12 + 8) {
          uVar9 = 0;
          if (uVar3 == 0) goto LAB_00867468;
          bVar7 = *_Src;
          uVar3 = uVar3 - 1;
          _Src = _Src + 1;
          uVar10 = uVar10 + ((uint)bVar7 << ((byte)puVar12 & 0x1f));
          local_2c = uVar3;
        }
        *(ushort *)((int)puVar2 + (uint)*(ushort *)(&DAT_0043a270 + puVar2[0x1a] * 2) * 2 + 0x70) =
             (ushort)uVar10 & 7;
        puVar2[0x1a] = puVar2[0x1a] + 1;
        uVar10 = uVar10 >> 3;
        puVar12 = puVar12 + -3;
        local_24 = uVar10;
      } while (puVar2[0x1a] < puVar2[0x17]);
    }
    uVar5 = puVar2[0x1a];
    while (uVar5 < 0x13) {
      *(undefined2 *)((int)puVar2 + (uint)*(ushort *)(&DAT_0043a270 + puVar2[0x1a] * 2) * 2 + 0x70)
           = 0;
      puVar2[0x1a] = puVar2[0x1a] + 1;
      uVar5 = puVar2[0x1a];
    }
    puVar2[0x1b] = (uint)(puVar2 + 0x14c);
    puVar2[0x13] = (uint)(puVar2 + 0x14c);
    puVar2[0x15] = 7;
    local_c = FUN_00868011(0,puVar2 + 0x1c,0x13,puVar2 + 0x1b,puVar2 + 0x15,puVar2 + 0xbc);
    uVar3 = local_2c;
    uVar9 = uVar10;
    if (local_c != 0) {
LAB_008673f9:
      param_1[6] = (int)&DAT_004365b0;
      uVar10 = uVar9;
      goto LAB_00867404;
    }
    puVar2[0x1a] = 0;
    *puVar2 = 0x11;
switchD_00866155_caseD_11:
    if (puVar2[0x1a] < puVar2[0x19] + puVar2[0x18]) {
      do {
        uVar5 = *(uint *)(puVar2[0x13] + ((1 << ((byte)puVar2[0x15] & 0x1f)) - 1U & uVar10) * 4);
        if (puVar12 < (undefined1 *)(uVar5 >> 8 & 0xff)) {
          do {
            uVar9 = 0;
            if (uVar3 == 0) goto LAB_00867468;
            bVar7 = (byte)puVar12;
            uVar3 = uVar3 - 1;
            puVar12 = puVar12 + 8;
            uVar10 = uVar10 + ((uint)*_Src << (bVar7 & 0x1f));
            _Src = _Src + 1;
            uVar5 = *(uint *)(puVar2[0x13] + ((1 << ((byte)puVar2[0x15] & 0x1f)) - 1U & uVar10) * 4)
            ;
            local_2c = uVar3;
          } while (puVar12 < (undefined1 *)(uVar5 >> 8 & 0xff));
        }
        local_28._2_2_ = (short)(uVar5 >> 0x10);
        bVar7 = (byte)(uVar5 >> 8);
        if (uVar5 >> 0x10 < 0x10) {
          if (puVar12 < (undefined1 *)(uVar5 >> 8 & 0xff)) {
            do {
              uVar9 = 0;
              if (uVar3 == 0) goto LAB_00867468;
              bVar6 = (byte)puVar12;
              uVar3 = uVar3 - 1;
              puVar12 = puVar12 + 8;
              uVar10 = uVar10 + ((uint)*_Src << (bVar6 & 0x1f));
              _Src = _Src + 1;
              local_2c = uVar3;
            } while (puVar12 < (undefined1 *)(uVar5 >> 8 & 0xff));
          }
          local_24 = uVar10 >> (bVar7 & 0x1f);
          puVar12 = puVar12 + -(uVar5 >> 8 & 0xff);
          *(short *)((int)puVar2 + puVar2[0x1a] * 2 + 0x70) = local_28._2_2_;
          puVar2[0x1a] = puVar2[0x1a] + 1;
        }
        else {
          local_18 = (undefined1 *)(uVar5 >> 8 & 0xff);
          if (local_28._2_2_ == 0x10) {
            if (puVar12 < local_18 + 2) {
              do {
                uVar9 = 0;
                if (uVar3 == 0) goto LAB_00867468;
                bVar6 = (byte)puVar12;
                uVar3 = uVar3 - 1;
                puVar12 = puVar12 + 8;
                uVar10 = uVar10 + ((uint)*_Src << (bVar6 & 0x1f));
                _Src = _Src + 1;
                local_2c = uVar3;
              } while (puVar12 < local_18 + 2);
            }
            uVar10 = uVar10 >> (bVar7 & 0x1f);
            puVar12 = puVar12 + -(int)local_18;
            local_24 = uVar10;
            if (puVar2[0x1a] == 0) goto LAB_008662f3;
            local_18 = (undefined1 *)(uint)*(ushort *)((int)puVar2 + puVar2[0x1a] * 2 + 0x6e);
            local_28 = (uVar10 & 3) + 3;
            local_24 = uVar10 >> 2;
            puVar12 = puVar12 + -2;
          }
          else {
            if (local_28._2_2_ == 0x11) {
              if (puVar12 < local_18 + 3) {
                do {
                  uVar9 = 0;
                  if (uVar3 == 0) goto LAB_00867468;
                  bVar6 = (byte)puVar12;
                  uVar3 = uVar3 - 1;
                  puVar12 = puVar12 + 8;
                  uVar10 = uVar10 + ((uint)*_Src << (bVar6 & 0x1f));
                  _Src = _Src + 1;
                  local_2c = uVar3;
                } while (puVar12 < local_18 + 3);
              }
              uVar10 = uVar10 >> (bVar7 & 0x1f);
              local_28 = (uVar10 & 7) + 3;
              local_24 = uVar10 >> 3;
              iVar4 = -3;
            }
            else {
              if (puVar12 < local_18 + 7) {
                do {
                  uVar9 = 0;
                  if (uVar3 == 0) goto LAB_00867468;
                  bVar6 = (byte)puVar12;
                  uVar3 = uVar3 - 1;
                  puVar12 = puVar12 + 8;
                  uVar10 = uVar10 + ((uint)*_Src << (bVar6 & 0x1f));
                  _Src = _Src + 1;
                  local_2c = uVar3;
                } while (puVar12 < local_18 + 7);
              }
              uVar10 = uVar10 >> (bVar7 & 0x1f);
              local_28 = (uVar10 & 0x7f) + 0xb;
              local_24 = uVar10 >> 7;
              iVar4 = -7;
            }
            puVar12 = puVar12 + (iVar4 - (int)local_18);
            local_18 = (undefined1 *)0x0;
          }
          uVar9 = local_24;
          if (puVar2[0x19] + puVar2[0x18] < puVar2[0x1a] + local_28) goto LAB_008673f9;
          for (; local_28 != 0; local_28 = local_28 + -1) {
            *(short *)((int)puVar2 + puVar2[0x1a] * 2 + 0x70) = (short)local_18;
            puVar2[0x1a] = puVar2[0x1a] + 1;
          }
        }
        uVar10 = local_24;
      } while (puVar2[0x1a] < puVar2[0x19] + puVar2[0x18]);
    }
    if (*puVar2 == 0x1b) goto LAB_0086740a;
    puVar2[0x1b] = (uint)(puVar2 + 0x14c);
    puVar2[0x13] = (uint)(puVar2 + 0x14c);
    puVar2[0x15] = 9;
    local_c = FUN_00868011(1,puVar2 + 0x1c,puVar2[0x18],puVar2 + 0x1b,puVar2 + 0x15,puVar2 + 0xbc);
    uVar3 = local_2c;
    uVar9 = uVar10;
    if (local_c != 0) goto LAB_008673f9;
    puVar2[0x14] = puVar2[0x1b];
    puVar2[0x16] = 6;
    local_c = FUN_00868011(2,(int)puVar2 + puVar2[0x18] * 2 + 0x70,puVar2[0x19],puVar2 + 0x1b,
                           puVar2 + 0x16,puVar2 + 0xbc);
    if (local_c != 0) {
      param_1[6] = (int)&DAT_004365b0;
      goto LAB_00867404;
    }
    *puVar2 = 0x12;
switchD_00866155_caseD_12:
    if ((uVar3 < 6) || (local_20 < 0x102)) {
      uVar5 = *(uint *)(puVar2[0x13] + ((1 << ((byte)puVar2[0x15] & 0x1f)) - 1U & uVar10) * 4);
      if (puVar12 < (undefined1 *)(uVar5 >> 8 & 0xff)) {
        do {
          uVar9 = 0;
          if (uVar3 == 0) goto LAB_00867468;
          bVar7 = (byte)puVar12;
          uVar3 = uVar3 - 1;
          puVar12 = puVar12 + 8;
          uVar10 = uVar10 + ((uint)*_Src << (bVar7 & 0x1f));
          _Src = _Src + 1;
          uVar5 = *(uint *)(puVar2[0x13] + ((1 << ((byte)puVar2[0x15] & 0x1f)) - 1U & uVar10) * 4);
          local_2c = uVar3;
        } while (puVar12 < (undefined1 *)(uVar5 >> 8 & 0xff));
      }
      cVar8 = (char)uVar5;
      local_28 = uVar5;
      if ((cVar8 != '\0') && ((uVar5 & 0xf0) == 0)) {
        local_8 = uVar5 >> 8;
        local_18 = (undefined1 *)(local_8 & 0xff);
        bVar7 = (byte)(uVar5 >> 8);
        local_28 = *(uint *)(puVar2[0x13] +
                            ((((1 << (cVar8 + bVar7 & 0x1f)) - 1U & uVar10) >> (bVar7 & 0x1f)) +
                            (uVar5 >> 0x10)) * 4);
        if (puVar12 < (undefined1 *)((local_28 >> 8 & 0xff) + (local_8 & 0xff))) {
          do {
            uVar9 = 0;
            if (uVar3 == 0) goto LAB_00867468;
            bVar6 = (byte)puVar12;
            uVar3 = uVar3 - 1;
            puVar12 = puVar12 + 8;
            uVar10 = uVar10 + ((uint)*_Src << (bVar6 & 0x1f));
            local_18 = (undefined1 *)(uVar5 >> 8 & 0xff);
            _Src = _Src + 1;
            local_28 = *(uint *)(puVar2[0x13] +
                                ((((1 << (cVar8 + bVar7 & 0x1f)) - 1U & uVar10) >> (bVar7 & 0x1f)) +
                                (uVar5 >> 0x10)) * 4);
            local_2c = uVar3;
          } while (puVar12 < local_18 + (local_28 >> 8 & 0xff));
        }
        uVar10 = uVar10 >> (bVar7 & 0x1f);
        puVar12 = puVar12 + -(uint)bVar7;
      }
      local_18 = (undefined1 *)(local_28 >> 8 & 0xff);
      uVar10 = uVar10 >> ((byte)(local_28 >> 8) & 0x1f);
      puVar12 = puVar12 + -(int)local_18;
      puVar2[0x10] = local_28 >> 0x10;
      local_24 = uVar10;
      if ((char)local_28 == '\0') {
        *puVar2 = 0x17;
        goto LAB_0086740a;
      }
      uVar9 = uVar3;
      if ((local_28 & 0x20) != 0) goto LAB_00866fb2;
      if ((local_28 & 0x40) == 0) {
        puVar2[0x12] = local_28 & 0xf;
        *puVar2 = 0x13;
switchD_00866155_caseD_13:
        if ((undefined1 *)puVar2[0x12] != (undefined1 *)0x0) {
          if (puVar12 < (undefined1 *)puVar2[0x12]) {
            do {
              uVar9 = 0;
              if (uVar3 == 0) goto LAB_00867468;
              bVar7 = *_Src;
              bVar6 = (byte)puVar12;
              uVar3 = uVar3 - 1;
              puVar12 = puVar12 + 8;
              _Src = _Src + 1;
              uVar10 = uVar10 + ((uint)bVar7 << (bVar6 & 0x1f));
              local_2c = uVar3;
            } while (puVar12 < (undefined1 *)puVar2[0x12]);
          }
          bVar7 = (byte)puVar2[0x12];
          puVar2[0x10] = puVar2[0x10] + ((1 << (bVar7 & 0x1f)) - 1U & uVar10);
          uVar10 = uVar10 >> (bVar7 & 0x1f);
          puVar12 = puVar12 + -puVar2[0x12];
        }
        *puVar2 = 0x14;
switchD_00866155_caseD_14:
        uVar5 = *(uint *)(puVar2[0x14] + ((1 << ((byte)puVar2[0x16] & 0x1f)) - 1U & uVar10) * 4);
        if (puVar12 < (undefined1 *)(uVar5 >> 8 & 0xff)) {
          do {
            uVar9 = 0;
            if (uVar3 == 0) goto LAB_00867468;
            bVar7 = (byte)puVar12;
            uVar3 = uVar3 - 1;
            puVar12 = puVar12 + 8;
            uVar10 = uVar10 + ((uint)*_Src << (bVar7 & 0x1f));
            _Src = _Src + 1;
            uVar5 = *(uint *)(puVar2[0x14] + ((1 << ((byte)puVar2[0x16] & 0x1f)) - 1U & uVar10) * 4)
            ;
            local_2c = uVar3;
          } while (puVar12 < (undefined1 *)(uVar5 >> 8 & 0xff));
        }
        local_28 = uVar5;
        if ((uVar5 & 0xf0) == 0) {
          local_8 = uVar5 >> 8;
          local_18 = (undefined1 *)(local_8 & 0xff);
          bVar7 = (byte)(uVar5 >> 8);
          local_28 = *(uint *)(puVar2[0x14] +
                              ((((1 << ((char)uVar5 + bVar7 & 0x1f)) - 1U & uVar10) >>
                               (bVar7 & 0x1f)) + (uVar5 >> 0x10)) * 4);
          if (puVar12 < (undefined1 *)((local_28 >> 8 & 0xff) + (local_8 & 0xff))) {
            do {
              uVar9 = 0;
              if (uVar3 == 0) goto LAB_00867468;
              bVar6 = (byte)puVar12;
              uVar3 = uVar3 - 1;
              puVar12 = puVar12 + 8;
              uVar10 = uVar10 + ((uint)*_Src << (bVar6 & 0x1f));
              local_18 = (undefined1 *)(uVar5 >> 8 & 0xff);
              _Src = _Src + 1;
              local_28 = *(uint *)(puVar2[0x14] +
                                  ((((1 << ((char)uVar5 + bVar7 & 0x1f)) - 1U & uVar10) >>
                                   (bVar7 & 0x1f)) + (uVar5 >> 0x10)) * 4);
              local_2c = uVar3;
            } while (puVar12 < local_18 + (local_28 >> 8 & 0xff));
          }
          uVar10 = uVar10 >> (bVar7 & 0x1f);
          puVar12 = puVar12 + -(uint)bVar7;
        }
        local_18 = (undefined1 *)(local_28 >> 8 & 0xff);
        uVar10 = uVar10 >> ((byte)(local_28 >> 8) & 0x1f);
        puVar12 = puVar12 + -(int)local_18;
        local_24 = uVar10;
        if ((local_28 & 0x40) == 0) {
          puVar2[0x11] = local_28 >> 0x10;
          puVar2[0x12] = local_28 & 0xf;
          *puVar2 = 0x15;
switchD_00866155_caseD_15:
          if ((undefined1 *)puVar2[0x12] != (undefined1 *)0x0) {
            if (puVar12 < (undefined1 *)puVar2[0x12]) {
              do {
                uVar9 = 0;
                if (uVar3 == 0) goto LAB_00867468;
                bVar7 = *_Src;
                bVar6 = (byte)puVar12;
                uVar3 = uVar3 - 1;
                puVar12 = puVar12 + 8;
                _Src = _Src + 1;
                uVar10 = uVar10 + ((uint)bVar7 << (bVar6 & 0x1f));
                local_2c = uVar3;
              } while (puVar12 < (undefined1 *)puVar2[0x12]);
            }
            bVar7 = (byte)puVar2[0x12];
            puVar2[0x11] = puVar2[0x11] + ((1 << (bVar7 & 0x1f)) - 1U & uVar10);
            uVar10 = uVar10 >> (bVar7 & 0x1f);
            puVar12 = puVar12 + -puVar2[0x12];
            local_24 = uVar10;
          }
          if (puVar2[0x11] <= (puVar2[0xb] - local_20) + local_10) {
            *puVar2 = 0x16;
            uVar9 = uVar3;
switchD_00866155_caseD_16:
            if (local_20 == 0) break;
            local_28 = puVar2[0x11];
            if (local_10 - local_20 < local_28) {
              local_28 = local_28 - (local_10 - local_20);
              if (puVar2[0xc] < local_28) {
                local_28 = local_28 - puVar2[0xc];
                local_18 = (undefined1 *)((puVar2[0xd] + puVar2[10]) - local_28);
              }
              else {
                local_18 = (undefined1 *)((puVar2[0xd] - local_28) + puVar2[0xc]);
              }
              local_8 = puVar2[0x10];
              if (local_8 < local_28) goto LAB_0086726e;
            }
            else {
              local_18 = local_14 + -local_28;
              local_8 = puVar2[0x10];
LAB_0086726e:
              local_28 = local_8;
            }
            if (local_20 < local_28) {
              local_28 = local_20;
            }
            local_20 = local_20 - local_28;
            puVar2[0x10] = local_8 - local_28;
            do {
              *local_14 = *local_18;
              local_18 = local_18 + 1;
              local_14 = local_14 + 1;
              local_28 = local_28 - 1;
            } while (local_28 != 0);
            uVar3 = uVar9;
            if (puVar2[0x10] == 0) {
              *puVar2 = 0x12;
            }
            goto LAB_0086740a;
          }
          param_1[6] = (int)&DAT_004365b0;
        }
        else {
          param_1[6] = (int)&DAT_004365b0;
        }
      }
      else {
        param_1[6] = (int)&DAT_004365b0;
      }
      goto LAB_00867404;
    }
    param_1[4] = local_20;
    param_1[3] = (int)local_14;
    *param_1 = (int)_Src;
    param_1[1] = local_2c;
    puVar2[0xe] = uVar10;
    puVar2[0xf] = (uint)puVar12;
    FUN_00867b6f(param_1,local_10);
    local_14 = (undefined1 *)param_1[3];
    local_20 = param_1[4];
    _Src = (byte *)*param_1;
    uVar10 = puVar2[0xe];
    puVar12 = (undefined1 *)puVar2[0xf];
    uVar3 = param_1[1];
    local_2c = param_1[1];
    local_24 = uVar10;
    goto LAB_0086740a;
  case 0x11:
    goto switchD_00866155_caseD_11;
  case 0x12:
    goto switchD_00866155_caseD_12;
  case 0x13:
    goto switchD_00866155_caseD_13;
  case 0x14:
    goto switchD_00866155_caseD_14;
  case 0x15:
    goto switchD_00866155_caseD_15;
  case 0x16:
    goto switchD_00866155_caseD_16;
  case 0x17:
    if (local_20 != 0) {
      *local_14 = (char)puVar2[0x10];
      local_14 = local_14 + 1;
      local_20 = local_20 - 1;
      *puVar2 = 0x12;
      goto LAB_0086740a;
    }
    break;
  case 0x18:
    if (puVar2[2] != 0) {
      for (; puVar12 < (undefined1 *)0x20; puVar12 = puVar12 + 8) {
        uVar9 = 0;
        if (uVar3 == 0) goto LAB_00867468;
        bVar7 = *_Src;
        uVar3 = uVar3 - 1;
        _Src = _Src + 1;
        uVar10 = uVar10 + ((uint)bVar7 << ((byte)puVar12 & 0x1f));
        local_2c = uVar3;
        local_24 = uVar10;
      }
      local_10 = local_10 - local_20;
      param_1[5] = param_1[5] + local_10;
      puVar2[7] = puVar2[7] + local_10;
      if (local_10 != 0) {
        if (puVar2[4] == 0) {
          uVar5 = FUN_00867648(puVar2[6],(int)local_14 - local_10,local_10);
        }
        else {
          uVar5 = FUN_00867b44(puVar2[6],(int)local_14 - local_10,local_10);
        }
        puVar2[6] = uVar5;
        param_1[0xc] = uVar5;
        uVar3 = local_2c;
      }
      local_10 = local_20;
      uVar5 = uVar10;
      if (puVar2[4] == 0) {
        uVar5 = ((uVar10 & 0xff00) + uVar10 * 0x10000) * 0x100 + (local_24 >> 0x10 & 0xff) * 0x100 +
                (uVar10 >> 0x18);
      }
      uVar9 = uVar10;
      if (uVar5 != puVar2[6]) goto LAB_008673f9;
      uVar10 = 0;
      local_24 = 0;
      puVar12 = (undefined1 *)0x0;
    }
    *puVar2 = 0x19;
  case 0x19:
    if ((puVar2[2] == 0) || (puVar2[4] == 0)) {
LAB_00867450:
      *puVar2 = 0x1a;
switchD_00866155_caseD_1a:
      local_c = 1;
      uVar9 = uVar3;
      break;
    }
    for (; puVar12 < (undefined1 *)0x20; puVar12 = puVar12 + 8) {
      uVar9 = 0;
      if (uVar3 == 0) goto LAB_00867468;
      bVar7 = *_Src;
      uVar3 = uVar3 - 1;
      _Src = _Src + 1;
      uVar10 = uVar10 + ((uint)bVar7 << ((byte)puVar12 & 0x1f));
      local_2c = uVar3;
      local_24 = uVar10;
    }
    uVar9 = uVar10;
    if (uVar10 == puVar2[7]) {
      uVar10 = 0;
      puVar12 = (undefined1 *)0x0;
      goto LAB_00867450;
    }
    goto LAB_008673f9;
  case 0x1a:
    goto switchD_00866155_caseD_1a;
  case 0x1b:
    local_c = -3;
    break;
  case 0x1c:
    goto switchD_00866155_caseD_1c;
  }
LAB_00867468:
  param_1[3] = (int)local_14;
  param_1[4] = local_20;
  *param_1 = (int)_Src;
  param_1[1] = uVar9;
  puVar2[0xe] = uVar10;
  puVar2[0xf] = (uint)puVar12;
  if (((puVar2[10] == 0) && ((0x17 < (int)*puVar2 || (local_10 == param_1[4])))) ||
     (iVar4 = FUN_00865fe4(), iVar4 == 0)) {
    iVar11 = local_4 - param_1[1];
    iVar4 = local_10 - param_1[4];
    param_1[2] = param_1[2] + iVar11;
    param_1[5] = param_1[5] + iVar4;
    puVar2[7] = puVar2[7] + iVar4;
    if ((puVar2[2] != 0) && (iVar4 != 0)) {
      if (puVar2[4] == 0) {
        uVar5 = FUN_00867648(puVar2[6],param_1[3] - iVar4,iVar4);
      }
      else {
        uVar5 = FUN_00867b44(puVar2[6],param_1[3] - iVar4,iVar4);
      }
      puVar2[6] = uVar5;
      param_1[0xc] = uVar5;
    }
    param_1[0xb] = (-(uint)(puVar2[1] != 0) & 0x40) + ((*puVar2 != 0xb) - 1 & 0x80) + puVar2[0xf];
    if (((iVar11 != 0) || (iVar4 != 0)) && (param_2 != 4)) {
      return local_c;
    }
    if (local_c != 0) {
      return local_c;
    }
    return -5;
  }
  *puVar2 = 0x1c;
switchD_00866155_caseD_1c:
  return -4;
}

