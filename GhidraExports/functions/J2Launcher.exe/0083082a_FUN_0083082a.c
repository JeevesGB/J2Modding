// FUN_0083082a at 0083082a

void FUN_0083082a(byte *param_1,undefined1 *param_2,int param_3,uint param_4,undefined4 param_5,
                 uint *param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  uint local_24;
  uint local_20;
  undefined1 *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_8 = (param_3 + 7) / 8;
  local_10 = param_4;
  if (param_3 < 0x41) {
    bVar3 = (byte)param_3;
    if (param_3 < 0x21) {
      if (param_3 == 0x20) {
        local_14 = 0xffffffff;
      }
      else {
        local_14 = (1 << (bVar3 & 0x1f)) - 1;
      }
      local_18 = 0;
    }
    else {
      local_14 = 0xffffffff;
      if (param_3 == 0x40) {
        local_18 = 0xffffffff;
      }
      else {
        local_18 = (1 << (bVar3 - 0x20 & 0x1f)) - 1;
      }
    }
    local_1c = (undefined1 *)((int)param_6 + 1);
    uVar5 = *param_6;
    uVar2 = param_6[1];
    if (param_7 == 0) {
      bVar7 = local_8 <= param_4;
      param_4 = uVar2;
      uVar4 = uVar5;
      if (bVar7) {
        do {
          local_10 = local_10 - local_8;
          local_24 = uVar4;
          local_20 = param_4;
          FUN_00480677(&local_24,param_5,1);
          param_1 = param_1 + local_8;
          uVar6 = 0;
          uVar2 = 0;
          switch(local_8) {
          case 8:
            param_1 = param_1 + -1;
            uVar6 = (uint)*param_1 << 0x18;
          case 7:
            param_1 = param_1 + -1;
            uVar6 = uVar6 | (uint)*param_1 << 0x10;
          case 6:
            param_1 = param_1 + -1;
            uVar6 = uVar6 | (uint)*param_1 << 8;
          case 5:
            param_1 = param_1 + -1;
            uVar6 = uVar6 | *param_1;
          case 4:
            param_1 = param_1 + -1;
            uVar2 = (uint)*param_1 << 0x18;
          case 3:
            param_1 = param_1 + -1;
            uVar2 = uVar2 | (uint)*param_1 << 0x10;
          case 2:
            param_1 = param_1 + -1;
            uVar2 = uVar2 | (uint)*param_1 << 8;
          case 1:
            param_1 = param_1 + -1;
            uVar2 = uVar2 | *param_1;
          default:
            param_1 = param_1 + local_8;
            uVar5 = param_4;
            uVar1 = uVar2;
            if ((param_3 != 0x20) && (uVar5 = uVar2, uVar1 = uVar6, param_3 != 0x40)) {
              if (param_3 < 0x21) {
                uVar5 = uVar4 >> (bVar3 & 0x1f) | param_4 << (0x20 - bVar3 & 0x1f);
                uVar4 = uVar2 << (0x20 - bVar3 & 0x1f);
                param_4 = param_4 >> (bVar3 & 0x1f);
              }
              else {
                uVar5 = param_4 >> (bVar3 - 0x20 & 0x1f) | uVar2 << (0x40 - bVar3 & 0x1f);
                uVar4 = uVar2 >> (bVar3 - 0x20 & 0x1f);
                param_4 = uVar6 << (0x40 - bVar3 & 0x1f);
              }
              uVar1 = uVar4 | param_4;
            }
          }
          param_4 = uVar1;
          local_c = (uVar2 ^ local_24) & local_14;
          uVar2 = (uVar6 ^ local_20) & local_18;
          param_2 = param_2 + local_8;
          switch(local_8) {
          case 8:
            param_2 = param_2 + -1;
            *param_2 = (char)(uVar2 >> 0x18);
          case 7:
            param_2 = param_2 + -1;
            *param_2 = (char)(uVar2 >> 0x10);
          case 6:
            param_2 = param_2 + -1;
            *param_2 = (char)(uVar2 >> 8);
          case 5:
            param_2 = param_2 + -1;
            *param_2 = (char)uVar2;
          case 4:
            param_2 = param_2 + -1;
            *param_2 = (char)(local_c >> 0x18);
          case 3:
            param_2 = param_2 + -1;
            *param_2 = (char)(local_c >> 0x10);
          case 2:
            param_2 = param_2 + -1;
            *param_2 = (char)(local_c >> 8);
          case 1:
            param_2 = param_2 + -1;
            *param_2 = (undefined1)local_c;
          }
          param_2 = param_2 + local_8;
          uVar4 = uVar5;
        } while (local_8 <= local_10);
      }
    }
    else {
      bVar7 = local_8 <= param_4;
      param_4 = uVar2;
      uVar4 = uVar5;
      if (bVar7) {
        do {
          local_10 = local_10 - local_8;
          local_24 = uVar4;
          local_20 = param_4;
          FUN_00480677(&local_24,param_5,1);
          param_1 = param_1 + local_8;
          uVar5 = 0;
          uVar2 = 0;
          switch(local_8) {
          case 8:
            param_1 = param_1 + -1;
            uVar5 = (uint)*param_1 << 0x18;
          case 7:
            param_1 = param_1 + -1;
            uVar5 = uVar5 | (uint)*param_1 << 0x10;
          case 6:
            param_1 = param_1 + -1;
            uVar5 = uVar5 | (uint)*param_1 << 8;
          case 5:
            param_1 = param_1 + -1;
            uVar5 = uVar5 | *param_1;
          case 4:
            param_1 = param_1 + -1;
            uVar2 = (uint)*param_1 << 0x18;
          case 3:
            param_1 = param_1 + -1;
            uVar2 = uVar2 | (uint)*param_1 << 0x10;
          case 2:
            param_1 = param_1 + -1;
            uVar2 = uVar2 | (uint)*param_1 << 8;
          case 1:
            param_1 = param_1 + -1;
            uVar2 = uVar2 | *param_1;
          }
          param_1 = param_1 + local_8;
          uVar6 = (uVar5 ^ local_20) & local_18;
          uVar2 = (uVar2 ^ local_24) & local_14;
          param_2 = param_2 + local_8;
          switch(local_8) {
          case 8:
            param_2 = param_2 + -1;
            *param_2 = (char)(uVar6 >> 0x18);
          case 7:
            param_2 = param_2 + -1;
            *param_2 = (char)(uVar6 >> 0x10);
          case 6:
            param_2 = param_2 + -1;
            *param_2 = (char)(uVar6 >> 8);
          case 5:
            param_2 = param_2 + -1;
            *param_2 = (char)uVar6;
          case 4:
            param_2 = param_2 + -1;
            *param_2 = (char)(uVar2 >> 0x18);
          case 3:
            param_2 = param_2 + -1;
            *param_2 = (char)(uVar2 >> 0x10);
          case 2:
            param_2 = param_2 + -1;
            *param_2 = (char)(uVar2 >> 8);
          case 1:
            param_2 = param_2 + -1;
            *param_2 = (char)uVar2;
          }
          param_2 = param_2 + local_8;
          uVar5 = param_4;
          uVar1 = uVar2;
          if ((param_3 != 0x20) && (uVar5 = uVar2, uVar1 = uVar6, param_3 != 0x40)) {
            if (param_3 < 0x21) {
              uVar5 = param_4 << (0x20 - bVar3 & 0x1f);
              uVar4 = uVar4 >> (bVar3 & 0x1f);
              uVar2 = uVar2 << (0x20 - bVar3 & 0x1f);
              uVar6 = param_4 >> (bVar3 & 0x1f);
            }
            else {
              local_c = 0x40 - param_3;
              uVar4 = param_4 >> (bVar3 - 0x20 & 0x1f);
              uVar5 = uVar2 << ((byte)local_c & 0x1f);
              uVar2 = uVar2 >> (bVar3 - 0x20 & 0x1f);
              uVar6 = uVar6 << ((byte)local_c & 0x1f);
            }
            uVar5 = uVar4 | uVar5;
            uVar1 = uVar2 | uVar6;
          }
          param_4 = uVar1;
          uVar4 = uVar5;
        } while (local_8 <= local_10);
      }
    }
    *(char *)param_6 = (char)uVar5;
    *local_1c = (char)(uVar5 >> 8);
    local_1c[1] = (char)(uVar5 >> 0x10);
    local_1c[2] = (char)(uVar5 >> 0x18);
    local_1c[3] = (char)param_4;
    local_1c[4] = (char)(param_4 >> 8);
    local_1c[5] = (char)(param_4 >> 0x10);
    local_1c[6] = (char)(param_4 >> 0x18);
  }
  return;
}

