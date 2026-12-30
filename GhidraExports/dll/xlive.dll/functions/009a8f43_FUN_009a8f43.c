// FUN_009a8f43 at 009a8f43

/* WARNING: Removing unreachable block (ram,0x009a9174) */
/* WARNING: Removing unreachable block (ram,0x009a91c5) */
/* WARNING: Removing unreachable block (ram,0x009a91c9) */
/* WARNING: Removing unreachable block (ram,0x009a91d1) */
/* WARNING: Removing unreachable block (ram,0x009a91da) */
/* WARNING: Removing unreachable block (ram,0x009a91de) */
/* WARNING: Removing unreachable block (ram,0x009a91e8) */
/* WARNING: Removing unreachable block (ram,0x009a91fa) */
/* WARNING: Removing unreachable block (ram,0x009a9202) */
/* WARNING: Removing unreachable block (ram,0x009a920c) */
/* WARNING: Removing unreachable block (ram,0x009a9215) */
/* WARNING: Removing unreachable block (ram,0x009a9220) */
/* WARNING: Removing unreachable block (ram,0x009a922f) */
/* WARNING: Removing unreachable block (ram,0x009a923b) */
/* WARNING: Removing unreachable block (ram,0x009a9246) */
/* WARNING: Removing unreachable block (ram,0x009a924c) */
/* WARNING: Removing unreachable block (ram,0x009a9253) */
/* WARNING: Removing unreachable block (ram,0x009a9266) */
/* WARNING: Removing unreachable block (ram,0x009a9275) */
/* WARNING: Removing unreachable block (ram,0x009a9297) */
/* WARNING: Removing unreachable block (ram,0x009a92db) */
/* WARNING: Removing unreachable block (ram,0x009a92e8) */
/* WARNING: Removing unreachable block (ram,0x009a9325) */
/* WARNING: Removing unreachable block (ram,0x009a9330) */
/* WARNING: Removing unreachable block (ram,0x009a933c) */

void FUN_009a8f43(int param_1,uint param_2)

{
  undefined *puVar1;
  uint *puVar2;
  longlong lVar3;
  byte bVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  byte *pbVar12;
  int iVar13;
  int local_4c;
  int local_48;
  byte local_44 [8];
  uint local_3c;
  int local_38;
  undefined4 local_30;
  int *local_2c;
  uint *local_28;
  uint local_24;
  byte *local_1c;
  uint local_18;
  byte *local_14;
  uint local_10;
  byte *local_c;
  byte local_6;
  byte local_5;
  
  local_2c = (int *)(param_1 + 0xc);
  puVar2 = *(uint **)(param_1 + 0xc);
  local_3c = puVar2[2] & 0xfffffff;
  puVar1 = (undefined *)((int)puVar2 + 0xb);
  local_10 = *puVar2 >> 1 & 0xfffffff;
  local_1c = (byte *)(local_10 + 0x400000);
  local_24 = puVar2[1] & 0xfffffff;
  if ((puVar1 < &DAT_00a2a228) || ((undefined *)0xa5c227 < puVar1)) {
    local_c = (byte *)0x0;
  }
  else {
    local_c = &DAT_00a2a228 + (((int)puVar2 - 0xa2a21dU) / 0x5000) * 0x5000;
  }
  if (local_c == (byte *)0x0) {
    local_c = (byte *)((uint)puVar1 & 0xffff0000);
  }
  local_14 = (byte *)((int)puVar2 + (-0x34 - (int)local_c));
  if ((int)local_14 < 0) {
    local_14 = (byte *)0x0;
  }
  local_18 = 0xebdfc1;
  uVar5 = 0;
  do {
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar5 = uVar5 << 0x10 | DAT_00ab5574 >> 0x10;
    local_18 = local_18 >> 0x10;
  } while (local_18 != 0);
  local_18 = 0x10;
  puVar6 = (undefined4 *)((uint)(local_c + (int)local_14 + 3) & 0xfffffffc);
  iVar8 = (uVar5 % 0xebdfc1 + 0x400003 & 0xfffffffc) - (int)puVar6;
  do {
    *puVar6 = *(undefined4 *)(iVar8 + (int)puVar6);
    puVar6 = puVar6 + 1;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  local_28 = (uint *)(local_1c + local_24);
  uVar5 = 0x5001 - local_24;
  uVar7 = 0;
  local_18 = uVar5;
  while (local_18 != 0) {
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar7 = uVar7 << 0x10 | DAT_00ab5574 >> 0x10;
    local_18 = local_18 >> 0x10;
  }
  local_14 = local_c + uVar7 % uVar5;
  local_5 = 0;
  local_18 = 0;
  pbVar12 = local_1c;
  uVar5 = local_24;
  if (local_24 != 0) {
    local_4c = 0;
    local_48 = 0;
    local_30 = 0;
    local_c = (byte *)0x0;
    if ((byte *)(local_28[1] & 0xfffffff) != (byte *)0x0) {
      do {
        local_48 = local_c[(*local_28 & 0xfffffff) + 0x400000] + 0x7defec7d + local_48;
        lVar3 = (ulonglong)((uint)(local_48 * 0x7defec7d) >> 0x1f | local_48 * -0x4202706) *
                0x7defec7d;
        iVar8 = (int)lVar3;
        local_48 = (iVar8 + -0x7fffffff + (int)((ulonglong)lVar3 >> 0x20) * 2) -
                   (iVar8 >> 0x1f & 0x7fffffffU);
        local_48 = (local_48 >> 0x1f & 0x7fffffffU) + local_48;
        local_4c = local_4c + local_c[(*local_28 & 0xfffffff) + 0x400000] + 0x7defec7d + local_48;
        local_c = local_c + 1;
      } while (local_c < (byte *)(local_28[1] & 0xfffffff));
    }
    uVar5 = 0;
    do {
      local_44[uVar5] = *(byte *)((int)&local_4c + (uVar5 & 7));
      uVar5 = uVar5 + 1;
    } while (uVar5 < 6);
    local_44[0] = local_44[0] | 1;
    local_44[2] = local_44[2] | 1;
    local_18 = local_24 - 1;
    if (local_18 != 0) {
      local_38 = (int)local_14 - (int)local_1c;
      local_c = local_1c + local_18;
      do {
        if ((local_18 & 1) == 0) {
          bVar4 = *local_c;
          uVar5 = (uint)bVar4;
          local_6 = (bVar4 ^ local_44[1]) & 1;
          if (local_6 == 0) {
            uVar7 = (uint)(byte)((local_44[1] ^ bVar4) >> 1);
          }
          else {
            uVar7 = (uint)(byte)((local_44[0] ^ local_44[1]) >> 1) ^ (int)(uVar5 ^ 0x100) >> 1;
          }
          uVar9 = (uint)local_c[-1];
          if (((uVar9 ^ uVar7) & 1) == 0) {
            if (local_6 == 0) {
              uVar5 = (uint)(byte)((local_44[1] ^ bVar4) >> 1);
            }
            else {
              uVar5 = (uint)(byte)((local_44[0] ^ local_44[1]) >> 1) ^ (int)(uVar5 ^ 0x100) >> 1;
            }
            bVar4 = (byte)((int)(uVar9 ^ uVar5) >> 1);
          }
          else {
            if (local_6 == 0) {
              uVar5 = (uint)(byte)((local_44[1] ^ bVar4) >> 1);
            }
            else {
              uVar5 = (uint)(byte)((local_44[0] ^ local_44[1]) >> 1) ^ (int)(uVar5 ^ 0x100) >> 1;
            }
            bVar4 = local_44[4] >> 1 ^ 0x80 ^ (byte)((int)(uVar9 ^ uVar5) >> 1);
          }
        }
        else {
          bVar4 = *local_c;
          uVar5 = (uint)bVar4;
          local_6 = (bVar4 ^ local_44[3]) & 1;
          if (local_6 == 0) {
            uVar7 = (uint)(byte)((bVar4 ^ local_44[3]) >> 1);
          }
          else {
            uVar7 = (uint)(byte)((local_44[2] ^ local_44[3]) >> 1) ^ (int)(uVar5 ^ 0x100) >> 1;
          }
          uVar9 = (uint)local_c[-1];
          if (((uVar9 ^ uVar7) & 1) == 0) {
            if (local_6 == 0) {
              uVar5 = (uint)(byte)((bVar4 ^ local_44[3]) >> 1);
            }
            else {
              uVar5 = (uint)(byte)((local_44[2] ^ local_44[3]) >> 1) ^ (int)(uVar5 ^ 0x100) >> 1;
            }
            bVar4 = (byte)((int)(uVar9 ^ uVar5) >> 1);
          }
          else {
            if (local_6 == 0) {
              uVar5 = (uint)(byte)((bVar4 ^ local_44[3]) >> 1);
            }
            else {
              uVar5 = (uint)(byte)((local_44[2] ^ local_44[3]) >> 1) ^ (int)(uVar5 ^ 0x100) >> 1;
            }
            bVar4 = local_44[5] >> 1 ^ 0x80 ^ (byte)((int)(uVar9 ^ uVar5) >> 1);
          }
        }
        local_5 = local_5 ^ bVar4;
        local_18 = local_18 - 1;
        pbVar12 = local_c + -1;
        local_c[local_38] = bVar4;
        local_c = pbVar12;
      } while (local_18 != 0);
    }
    bVar4 = *local_1c;
    bVar11 = (bVar4 ^ local_44[1]) & 1;
    uVar5 = (uint)bVar4;
    if (bVar11 == 0) {
      uVar7 = (uint)(byte)((local_44[1] ^ bVar4) >> 1);
    }
    else {
      uVar7 = (uint)(byte)((local_44[0] ^ local_44[1]) >> 1) ^ (int)(uVar5 ^ 0x100) >> 1;
    }
    if ((uVar7 & 1) == 0) {
      if (bVar11 == 0) {
        uVar5 = (uint)(byte)((local_44[1] ^ bVar4) >> 1);
      }
      else {
        uVar5 = (uint)(byte)((local_44[0] ^ local_44[1]) >> 1) ^ (int)(uVar5 ^ 0x100) >> 1;
      }
    }
    else {
      if (bVar11 == 0) {
        uVar5 = (uint)(byte)((local_44[1] ^ bVar4) >> 1);
      }
      else {
        uVar5 = (uint)(byte)((local_44[0] ^ local_44[1]) >> 1) ^ (int)(uVar5 ^ 0x100) >> 1;
      }
      uVar5 = (local_44[4] | 1) ^ uVar5 ^ 0x100;
    }
    bVar4 = (byte)((int)uVar5 >> 1);
    local_5 = local_5 ^ bVar4;
    *local_14 = bVar4;
    pbVar12 = local_1c;
    uVar5 = local_24;
    local_44[4] = local_44[4] | 1;
    local_44[5] = local_44[5] | 1;
  }
  if (local_5 == (byte)local_28[2]) {
    iVar8 = (int)pbVar12 - (int)local_14;
    if (iVar8 != 0) {
      param_2 = 0;
      iVar13 = 0x1119b;
      do {
        uVar7 = (int)(param_2 + iVar13) / 2;
        if (local_10 < (*(uint *)(&DAT_009d8c6c + uVar7 * 4) & 0xfffffff)) {
          iVar13 = uVar7 - 1;
        }
        else {
          if (local_10 <= (*(uint *)(&DAT_009d8c6c + uVar7 * 4) & 0xfffffff)) break;
          param_2 = uVar7 + 1;
        }
        uVar7 = param_2;
      } while ((int)param_2 <= iVar13);
      do {
        if (0x1119b < uVar7) break;
        uVar9 = *(uint *)(&DAT_009d8c6c + uVar7 * 4);
        if (local_10 + uVar5 <= (uVar9 & 0xfffffff)) break;
        uVar10 = (int)(uVar9 << 2) >> 0x1e & 3;
        if (uVar10 == 1) {
          iVar13 = -iVar8;
        }
        else {
          iVar13 = iVar8;
          if ((uVar10 != 2) && (iVar13 = 0, uVar10 == 3)) {
            iVar13 = 0;
          }
        }
        if (((int)uVar9 >> 0x1e & 3U) == 2) {
          *(int *)(local_14 + (((uVar9 & 0xfffffff) + 0x400000) - (int)pbVar12)) =
               *(int *)(local_14 + (((uVar9 & 0xfffffff) + 0x400000) - (int)pbVar12)) + iVar13;
        }
        uVar7 = uVar7 + 1;
      } while( true );
    }
  }
  else {
    uVar7 = FUN_0045227a();
    puVar6 = (undefined4 *)((uint)local_2c & 0xfffffffc);
    uVar5 = (int)puVar6 + 0xfff;
    *(undefined1 **)(param_1 + 8) = &LAB_0096d98d;
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar9 = DAT_00ab5574 >> 0x10;
    *(uint *)(param_2 + 0x14) = uVar7 & 0xfffff000;
    *(uint *)(param_2 + 8) = uVar9 % 0xffff + 1;
    for (; puVar6 < (undefined4 *)(uVar5 & 0xfffff000); puVar6 = puVar6 + 1) {
      *puVar6 = 0;
    }
    local_14 = &LAB_0096d98d;
  }
  *(byte **)(param_1 + 8) = local_14 + local_3c;
  *local_2c = *local_2c + 0xc;
  return;
}

