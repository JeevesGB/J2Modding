// FUN_00835e4b at 00835e4b

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00835e4b(byte *param_1,undefined1 *param_2,int param_3,uint param_4,undefined4 param_5,
                 uint *param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined1 *local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_1c = param_3 / 8;
  local_10 = param_3 % 8;
  local_c = param_4;
  uVar1 = (param_3 + 7) / 8;
  if ((0 < param_3) && (param_3 < 0x41)) {
    local_20 = (undefined1 *)((int)param_6 + 1);
    uVar3 = *param_6;
    uVar5 = param_6[1];
    local_8 = uVar1;
    if (param_7 == 0) {
      bVar7 = uVar1 <= param_4;
      param_4 = uVar5;
      uVar2 = uVar3;
      if (bVar7) {
        do {
          local_c = local_c - uVar1;
          local_28 = uVar2;
          local_24 = param_4;
          FUN_0098f000(&local_28,param_5,1);
          uVar5 = 0;
          uVar3 = 0;
          param_1 = param_1 + uVar1;
          local_14 = 0;
          local_18 = 0;
          switch(uVar1) {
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
            local_14 = uVar5 | *param_1;
          case 4:
            param_1 = param_1 + -1;
            uVar3 = (uint)*param_1 << 0x18;
          case 3:
            param_1 = param_1 + -1;
            uVar3 = uVar3 | (uint)*param_1 << 0x10;
          case 2:
            param_1 = param_1 + -1;
            uVar3 = uVar3 | (uint)*param_1 << 8;
          case 1:
            param_1 = param_1 + -1;
            local_18 = uVar3 | *param_1;
          default:
            param_1 = param_1 + uVar1;
            uVar3 = param_4;
            uVar5 = local_18;
            if ((param_3 != 0x20) && (uVar3 = local_18, uVar5 = local_14, param_3 != 0x40)) {
              local_2c = local_14;
              local_38 = uVar2;
              local_34 = param_4;
              local_30 = local_18;
              if (local_10 == 0) {
                FUN_005d7900(&local_38,(int)&local_38 + local_1c,8);
              }
              else {
                iVar6 = 0;
                param_4._0_1_ = 8 - (byte)local_10;
                do {
                  *(byte *)((int)&local_38 + iVar6) =
                       *(char *)((int)&local_38 + iVar6 + local_1c) << ((byte)local_10 & 0x1f) |
                       *(byte *)((int)&local_38 + iVar6 + local_1c + 1) >> ((byte)param_4 & 0x1f);
                  iVar6 = iVar6 + 1;
                  uVar1 = local_8;
                } while (iVar6 < 8);
              }
              param_4 = local_34;
              uVar3 = local_38;
              uVar5 = param_4;
            }
          }
          param_4 = uVar5;
          local_28 = local_18 ^ local_28;
          local_24 = local_14 ^ local_24;
          param_2 = param_2 + uVar1;
          switch(uVar1) {
          case 8:
            param_2 = param_2 + -1;
            *param_2 = (char)(local_24 >> 0x18);
          case 7:
            param_2 = param_2 + -1;
            *param_2 = (char)(local_24 >> 0x10);
          case 6:
            param_2 = param_2 + -1;
            *param_2 = (char)(local_24 >> 8);
          case 5:
            param_2 = param_2 + -1;
            *param_2 = (char)local_24;
          case 4:
            param_2 = param_2 + -1;
            *param_2 = (char)(local_28 >> 0x18);
          case 3:
            param_2 = param_2 + -1;
            *param_2 = (char)(local_28 >> 0x10);
          case 2:
            param_2 = param_2 + -1;
            *param_2 = (char)(local_28 >> 8);
          case 1:
            param_2 = param_2 + -1;
            *param_2 = (char)local_28;
          }
          param_2 = param_2 + uVar1;
          uVar2 = uVar3;
        } while (uVar1 <= local_c);
      }
    }
    else {
      bVar7 = uVar1 <= param_4;
      param_4 = uVar5;
      uVar1 = uVar3;
      if (bVar7) {
        do {
          uVar5 = local_8;
          local_c = local_c - local_8;
          local_28 = uVar1;
          local_24 = param_4;
          FUN_0098f000(&local_28,param_5,1);
          param_1 = param_1 + uVar5;
          uVar4 = 0;
          uVar2 = 0;
          iVar6 = uVar5 - 1;
          switch(iVar6) {
          case 7:
            param_1 = param_1 + -1;
            uVar4 = (uint)*param_1 << 0x18;
          case 6:
            param_1 = param_1 + -1;
            uVar4 = uVar4 | (uint)*param_1 << 0x10;
          case 5:
            param_1 = param_1 + -1;
            uVar4 = uVar4 | (uint)*param_1 << 8;
          case 4:
            param_1 = param_1 + -1;
            uVar4 = uVar4 | *param_1;
          case 3:
            param_1 = param_1 + -1;
            uVar2 = (uint)*param_1 << 0x18;
          case 2:
            param_1 = param_1 + -1;
            uVar2 = uVar2 | (uint)*param_1 << 0x10;
          case 1:
            param_1 = param_1 + -1;
            uVar2 = uVar2 | (uint)*param_1 << 8;
          case 0:
            param_1 = param_1 + -1;
            uVar2 = uVar2 | *param_1;
          }
          param_1 = param_1 + local_8;
          uVar2 = uVar2 ^ local_28;
          uVar4 = uVar4 ^ local_24;
          param_2 = param_2 + local_8;
          switch(iVar6) {
          case 7:
            param_2 = param_2 + -1;
            *param_2 = (char)(uVar4 >> 0x18);
          case 6:
            param_2 = param_2 + -1;
            *param_2 = (char)(uVar4 >> 0x10);
          case 5:
            param_2 = param_2 + -1;
            *param_2 = (char)(uVar4 >> 8);
          case 4:
            param_2 = param_2 + -1;
            *param_2 = (char)uVar4;
          case 3:
            param_2 = param_2 + -1;
            *param_2 = (char)(uVar2 >> 0x18);
          case 2:
            param_2 = param_2 + -1;
            *param_2 = (char)(uVar2 >> 0x10);
          case 1:
            param_2 = param_2 + -1;
            *param_2 = (char)(uVar2 >> 8);
          case 0:
            param_2 = param_2 + -1;
            *param_2 = (char)uVar2;
          }
          param_2 = param_2 + local_8;
          uVar3 = param_4;
          uVar5 = uVar2;
          if ((param_3 != 0x20) && (uVar3 = uVar2, uVar5 = uVar4, param_3 != 0x40)) {
            iVar6 = 0;
            local_38 = uVar1;
            local_34 = param_4;
            local_30 = uVar2;
            local_2c = uVar4;
            if (local_10 == 0) {
              FUN_005d7900(&local_38,(int)&local_38 + local_1c);
              uVar3 = local_38;
              uVar5 = local_34;
            }
            else {
              do {
                *(byte *)((int)&local_38 + iVar6) =
                     *(char *)((int)&local_38 + iVar6 + local_1c) << ((byte)local_10 & 0x1f) |
                     *(byte *)((int)&local_38 + iVar6 + local_1c + 1) >> (8 - (byte)local_10 & 0x1f)
                ;
                iVar6 = iVar6 + 1;
                uVar3 = local_38;
                uVar5 = local_34;
              } while (iVar6 < 8);
            }
          }
          param_4 = uVar5;
          uVar1 = uVar3;
        } while (local_8 <= local_c);
      }
    }
    *(char *)param_6 = (char)uVar3;
    *local_20 = (char)(uVar3 >> 8);
    local_20[1] = (char)(uVar3 >> 0x10);
    local_20[2] = (char)(uVar3 >> 0x18);
    local_20[3] = (char)param_4;
    local_20[4] = (char)(param_4 >> 8);
    local_20[5] = (char)(param_4 >> 0x10);
    local_20[6] = (char)(param_4 >> 0x18);
  }
  return;
}

