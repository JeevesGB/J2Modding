// FUN_00835327 at 00835327

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00835327(byte *param_1,undefined1 *param_2,int param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,uint *param_8,int param_9)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  undefined4 local_30;
  uint local_2c;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  uint local_20;
  uint local_1c;
  undefined1 *local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  
  uVar15 = param_3 + 7U >> 3;
  local_8 = param_4;
  if (param_3 < 0x41) {
    local_18 = (undefined1 *)((int)param_8 + 1);
    uVar8 = *param_8;
    uVar5 = param_8[1];
    local_14 = uVar15;
    if (param_9 == 0) {
      bVar17 = uVar15 <= param_4;
      param_4 = uVar5;
      uVar14 = uVar8;
      if (bVar17) {
        do {
          local_8 = local_8 - uVar15;
          local_20 = uVar14;
          local_1c = param_4;
          FUN_00990da4(&local_20,param_5,param_6,param_7);
          uVar5 = 0;
          uVar8 = 0;
          param_1 = param_1 + uVar15;
          local_c = 0;
          local_10 = 0;
          switch(uVar15) {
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
            local_c = uVar5 | *param_1;
          case 4:
            param_1 = param_1 + -1;
            uVar8 = (uint)*param_1 << 0x18;
          case 3:
            param_1 = param_1 + -1;
            uVar8 = uVar8 | (uint)*param_1 << 0x10;
          case 2:
            param_1 = param_1 + -1;
            uVar8 = uVar8 | (uint)*param_1 << 8;
          case 1:
            param_1 = param_1 + -1;
            local_10 = uVar8 | *param_1;
          default:
            param_1 = param_1 + uVar15;
            uVar8 = param_4;
            uVar5 = local_10;
            if ((param_3 != 0x20) && (uVar8 = local_10, uVar5 = local_c, param_3 != 0x40)) {
              local_27 = (undefined1)(local_10 >> 8);
              local_26 = (undefined1)(local_10 >> 0x10);
              local_23 = (undefined1)(local_c >> 8);
              local_28 = (undefined1)local_10;
              local_22 = (undefined1)(local_c >> 0x10);
              local_24 = (undefined1)local_c;
              local_25 = (undefined1)(local_10 >> 0x18);
              local_21 = (undefined1)(local_c >> 0x18);
              iVar13 = param_3 % 8;
              local_2c = param_4;
              local_30 = uVar14;
              FUN_005d7900(&local_30,(int)&local_30 + param_3 / 8,(iVar13 != 0) + '\b');
              if (iVar13 != 0) {
                iVar16 = 0;
                param_4._0_1_ = 8 - (byte)iVar13;
                do {
                  pbVar1 = (byte *)((int)&local_30 + iVar16);
                  iVar2 = iVar16 + 1;
                  iVar16 = iVar16 + 1;
                  *pbVar1 = *(byte *)((int)&local_30 + iVar2) >> ((byte)param_4 & 0x1f) |
                            *pbVar1 << ((byte)iVar13 & 0x1f);
                  uVar15 = local_14;
                } while (iVar16 < 8);
              }
              param_4 = local_2c;
              uVar8 = local_30;
              uVar5 = param_4;
            }
          }
          param_4 = uVar5;
          local_20 = local_10 ^ local_20;
          local_1c = local_c ^ local_1c;
          param_2 = param_2 + uVar15;
          switch(uVar15) {
          case 8:
            param_2 = param_2 + -1;
            *param_2 = (char)(local_1c >> 0x18);
          case 7:
            param_2 = param_2 + -1;
            *param_2 = (char)(local_1c >> 0x10);
          case 6:
            param_2 = param_2 + -1;
            *param_2 = (char)(local_1c >> 8);
          case 5:
            param_2 = param_2 + -1;
            *param_2 = (char)local_1c;
          case 4:
            param_2 = param_2 + -1;
            *param_2 = (char)(local_20 >> 0x18);
          case 3:
            param_2 = param_2 + -1;
            *param_2 = (char)(local_20 >> 0x10);
          case 2:
            param_2 = param_2 + -1;
            *param_2 = (char)(local_20 >> 8);
          case 1:
            param_2 = param_2 + -1;
            *param_2 = (char)local_20;
          }
          param_2 = param_2 + uVar15;
          uVar14 = uVar8;
        } while (uVar15 <= local_8);
      }
    }
    else {
      bVar17 = uVar15 <= param_4;
      param_4 = uVar5;
      uVar14 = uVar8;
      if (bVar17) {
        do {
          local_8 = local_8 - uVar15;
          local_20 = uVar14;
          local_1c = param_4;
          FUN_00990da4(&local_20,param_5,param_6,param_7);
          param_1 = param_1 + uVar15;
          uVar7 = 0;
          uVar5 = 0;
          switch(uVar15) {
          case 8:
            param_1 = param_1 + -1;
            uVar7 = (uint)*param_1 << 0x18;
          case 7:
            param_1 = param_1 + -1;
            uVar7 = uVar7 | (uint)*param_1 << 0x10;
          case 6:
            param_1 = param_1 + -1;
            uVar7 = uVar7 | (uint)*param_1 << 8;
          case 5:
            param_1 = param_1 + -1;
            uVar7 = uVar7 | *param_1;
          case 4:
            param_1 = param_1 + -1;
            uVar5 = (uint)*param_1 << 0x18;
          case 3:
            param_1 = param_1 + -1;
            uVar5 = uVar5 | (uint)*param_1 << 0x10;
          case 2:
            param_1 = param_1 + -1;
            uVar5 = uVar5 | (uint)*param_1 << 8;
          case 1:
            param_1 = param_1 + -1;
            uVar5 = uVar5 | *param_1;
          }
          uVar5 = uVar5 ^ local_20;
          uVar7 = uVar7 ^ local_1c;
          param_1 = param_1 + uVar15;
          param_2 = param_2 + uVar15;
          uVar9 = (undefined1)(uVar5 >> 8);
          uVar4 = (undefined1)(uVar5 >> 0x18);
          uVar10 = (undefined1)(uVar7 >> 8);
          uVar11 = (undefined1)(uVar7 >> 0x10);
          uVar6 = (undefined1)(uVar7 >> 0x18);
          uVar12 = (undefined1)(uVar5 >> 0x10);
          switch(uVar15) {
          case 8:
            param_2 = param_2 + -1;
            *param_2 = uVar6;
          case 7:
            param_2 = param_2 + -1;
            *param_2 = uVar11;
          case 6:
            param_2 = param_2 + -1;
            *param_2 = uVar10;
          case 5:
            param_2 = param_2 + -1;
            *param_2 = (char)uVar7;
          case 4:
            param_2 = param_2 + -1;
            *param_2 = uVar4;
          case 3:
            param_2 = param_2 + -1;
            *param_2 = uVar12;
          case 2:
            param_2 = param_2 + -1;
            *param_2 = uVar9;
          case 1:
            param_2 = param_2 + -1;
            *param_2 = (char)uVar5;
          }
          param_2 = param_2 + uVar15;
          uVar8 = param_4;
          uVar3 = uVar5;
          if ((param_3 != 0x20) && (uVar8 = uVar5, uVar3 = uVar7, param_3 != 0x40)) {
            iVar13 = param_3 % 8;
            local_2c = param_4;
            local_30 = uVar14;
            local_28 = (char)uVar5;
            local_27 = uVar9;
            local_26 = uVar12;
            local_25 = uVar4;
            local_24 = (char)uVar7;
            local_23 = uVar10;
            local_22 = uVar11;
            local_21 = uVar6;
            FUN_005d7900(&local_30,(int)&local_30 + param_3 / 8,(iVar13 != 0) + '\b');
            uVar8 = local_30;
            uVar3 = local_2c;
            if (iVar13 != 0) {
              iVar16 = 0;
              param_4._0_1_ = 8 - (byte)iVar13;
              do {
                pbVar1 = (byte *)((int)&local_30 + iVar16);
                iVar2 = iVar16 + 1;
                iVar16 = iVar16 + 1;
                *pbVar1 = *(byte *)((int)&local_30 + iVar2) >> ((byte)param_4 & 0x1f) |
                          *pbVar1 << ((byte)iVar13 & 0x1f);
                uVar8 = local_30;
                uVar15 = local_14;
                uVar3 = local_2c;
              } while (iVar16 < 8);
            }
          }
          param_4 = uVar3;
          uVar14 = uVar8;
        } while (uVar15 <= local_8);
      }
    }
    *(char *)param_8 = (char)uVar8;
    *local_18 = (char)(uVar8 >> 8);
    local_18[1] = (char)(uVar8 >> 0x10);
    local_18[2] = (char)(uVar8 >> 0x18);
    local_18[3] = (char)param_4;
    local_18[4] = (char)(param_4 >> 8);
    local_18[5] = (char)(param_4 >> 0x10);
    local_18[6] = (char)(param_4 >> 0x18);
  }
  return;
}

