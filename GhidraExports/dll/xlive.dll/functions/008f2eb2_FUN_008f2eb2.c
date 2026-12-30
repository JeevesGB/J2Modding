// FUN_008f2eb2 at 008f2eb2

uint FUN_008f2eb2(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint local_14 [2];
  ushort local_c;
  byte local_8;
  
  uVar4 = 0;
LAB_008f2ec4:
  for (; *param_1 == 0x20; param_1 = param_1 + 1) {
  }
  if (3 < uVar4) {
LAB_008f2f94:
    if (*param_1 != 0) {
      return 0xffffffff;
    }
LAB_008f2f99:
    if (uVar4 != 1) {
      if (uVar4 == 2) {
        uVar4 = local_14[1] & 0xffffff;
        uVar3 = local_14[0] << 0x18;
      }
      else if (uVar4 == 3) {
        uVar3 = (uint)local_c;
        uVar4 = (local_14[1] & 0xff | local_14[0] << 8) << 0x10;
      }
      else {
        if (uVar4 != 4) {
          local_14[0] = 0;
          goto LAB_008f2ff3;
        }
        uVar3 = (uint)local_8;
        uVar4 = ((local_14[1] & 0xff | local_14[0] << 8) << 8 | (uint)(byte)local_c) << 8;
      }
      local_14[0] = uVar4 | uVar3;
    }
LAB_008f2ff3:
    return local_14[0] >> 0x18 | (local_14[0] & 0xff0000) >> 8 | (local_14[0] & 0xff00) << 8 |
           local_14[0] << 0x18;
  }
  bVar2 = *param_1;
  if (bVar2 == 0) goto LAB_008f2f99;
  uVar3 = 0;
  if (bVar2 == 0x30) {
    if ((param_1[1] == 0x78) || (bVar2 = 0x30, param_1[1] == 0x58)) {
      pbVar1 = param_1 + 2;
      param_1 = pbVar1;
      do {
        bVar2 = *param_1;
        if ((bVar2 < 0x30) || (0x39 < bVar2)) {
          if ((bVar2 < 0x61) || (0x66 < bVar2)) {
            if ((bVar2 < 0x41) || (0x46 < bVar2)) goto LAB_008f2f39;
            uVar3 = uVar3 * 0x10 + -0x37 + (uint)bVar2;
          }
          else {
            uVar3 = uVar3 * 0x10 + -0x57 + (uint)bVar2;
          }
        }
        else {
          uVar3 = uVar3 * 0x10 + -0x30 + (uint)bVar2;
        }
        param_1 = param_1 + 1;
      } while( true );
    }
    do {
      param_1 = param_1 + 1;
      uVar3 = (bVar2 - 0x30) + uVar3 * 8;
      bVar2 = *param_1;
      if (bVar2 < 0x30) break;
    } while (bVar2 < 0x38);
  }
  else {
    if ((bVar2 < 0x31) || (0x39 < bVar2)) goto LAB_008f2f94;
    do {
      param_1 = param_1 + 1;
      uVar3 = uVar3 * 10 + -0x30 + (uint)bVar2;
      bVar2 = *param_1;
      if (bVar2 < 0x30) break;
    } while (bVar2 < 0x3a);
  }
  goto LAB_008f2f7f;
LAB_008f2f39:
  if (pbVar1 == param_1) {
    return 0xffffffff;
  }
LAB_008f2f7f:
  for (; *param_1 == 0x20; param_1 = param_1 + 1) {
  }
  if (*param_1 == 0x2e) {
    param_1 = param_1 + 1;
  }
  local_14[uVar4] = uVar3;
  uVar4 = uVar4 + 1;
  goto LAB_008f2ec4;
}

