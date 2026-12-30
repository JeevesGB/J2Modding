// FUN_008fe25f at 008fe25f

undefined4 __thiscall
FUN_008fe25f(int param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,uint *param_6,
            char *param_7,undefined1 *param_8)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  char cVar5;
  uint local_c;
  uint local_8;
  
  uVar1 = FUN_008fdd3d();
  uVar2 = FUN_008fda18();
  uVar4 = 0;
  local_8 = 0;
  local_c = 0;
  if (uVar1 == 0) {
    if (uVar2 != 0) {
      return 0;
    }
  }
  else if (uVar1 <= uVar2) {
    return 0;
  }
  bVar3 = *(byte *)(param_1 + 8) & 7;
  cVar5 = ((byte)uVar2 & 8 | (byte)uVar2 << 4) * '\x02';
  if (4 < bVar3) {
    uVar4 = *(uint *)(param_1 + 8) >> 0x11 & 3;
    cVar5 = cVar5 + (char)uVar4;
    uVar4 = uVar4 * 2;
    if (bVar3 == 6) {
      cVar5 = cVar5 + '\x04';
    }
    else if (bVar3 == 5) {
      cVar5 = cVar5 + '\x01';
      uVar4 = uVar4 + 0xc;
    }
    local_8 = uVar4;
    if (uVar2 < uVar4) {
      local_8 = uVar2;
    }
    if (bVar3 == 7) {
      if ((uint)*(ushort *)(param_1 + 4) < (uVar4 - local_8) + 0x2c + uVar1) {
        return 0;
      }
      local_c = ((*(ushort *)(param_1 + 4) - uVar4) - uVar1) + -0x2c + local_8;
      if ((*(uint *)(param_1 + 8) & 0x10) == 0) {
        if (uVar1 == 0) {
          cVar5 = cVar5 + '\n';
        }
        else {
          cVar5 = cVar5 + '\r';
          if (local_c != 0) {
            return 0;
          }
        }
      }
      else {
        cVar5 = cVar5 + '\a';
        if (uVar1 == 0) {
          return 0;
        }
        if (local_c < 2) {
          return 0;
        }
      }
    }
  }
  if ((uint)*(ushort *)(param_1 + 4) != (local_c - local_8) + uVar4 + 0x2c + uVar1) {
    return 0;
  }
  *param_2 = uVar1;
  *param_3 = uVar2;
  *param_4 = local_8;
  *param_5 = uVar4;
  *param_6 = local_c;
  if (param_7 != (char *)0x0) {
    *param_7 = cVar5;
  }
  if ((param_8 != (undefined1 *)0x0) && ((*(byte *)(param_1 + 8) & 0x10) != 0)) {
    *param_8 = (char)(uVar1 >> 3);
  }
  return 1;
}

