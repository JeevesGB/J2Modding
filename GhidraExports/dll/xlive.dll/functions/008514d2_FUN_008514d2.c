// FUN_008514d2 at 008514d2

/* WARNING: Removing unreachable block (ram,0x008516c4) */
/* WARNING: Removing unreachable block (ram,0x00851715) */
/* WARNING: Removing unreachable block (ram,0x00851719) */
/* WARNING: Removing unreachable block (ram,0x00851721) */
/* WARNING: Removing unreachable block (ram,0x00851728) */
/* WARNING: Removing unreachable block (ram,0x0085172c) */
/* WARNING: Removing unreachable block (ram,0x00851736) */
/* WARNING: Removing unreachable block (ram,0x00851745) */
/* WARNING: Removing unreachable block (ram,0x0085174a) */
/* WARNING: Removing unreachable block (ram,0x0085174f) */
/* WARNING: Removing unreachable block (ram,0x00851758) */
/* WARNING: Removing unreachable block (ram,0x00851763) */
/* WARNING: Removing unreachable block (ram,0x0085176f) */
/* WARNING: Removing unreachable block (ram,0x0085177a) */
/* WARNING: Removing unreachable block (ram,0x00851785) */
/* WARNING: Removing unreachable block (ram,0x00851789) */
/* WARNING: Removing unreachable block (ram,0x00851790) */
/* WARNING: Removing unreachable block (ram,0x008517a4) */
/* WARNING: Removing unreachable block (ram,0x008517b3) */
/* WARNING: Removing unreachable block (ram,0x008517d3) */
/* WARNING: Removing unreachable block (ram,0x00851801) */
/* WARNING: Removing unreachable block (ram,0x0085180e) */
/* WARNING: Removing unreachable block (ram,0x0085183d) */
/* WARNING: Removing unreachable block (ram,0x00851848) */
/* WARNING: Removing unreachable block (ram,0x00851851) */

void FUN_008514d2(int param_1,int param_2)

{
  byte *pbVar1;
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
  int iVar12;
  int local_44;
  int local_40;
  byte local_3c [8];
  uint local_34;
  int local_30;
  undefined4 local_28;
  uint *local_24;
  uint local_20;
  byte *local_1c;
  uint local_18;
  uint local_14;
  byte *local_10;
  byte *local_c;
  byte local_6;
  byte local_5;
  
  puVar2 = *(uint **)(param_1 + 8);
  local_14 = puVar2[1] & 0xfffffff;
  local_34 = *puVar2 >> 1 & 0xfffffff;
  local_20 = puVar2[2] & 0xfffffff;
  local_10 = (byte *)(local_14 + 0x400000);
  puVar6 = (undefined4 *)((int)puVar2 + 0xb);
  if ((puVar6 < &DAT_00a2a228) || (&DAT_00a5c228 <= puVar6)) {
    local_c = (byte *)0x0;
  }
  else {
    local_c = &DAT_00a2a228 + (((int)puVar2 - 0xa2a21dU) / 0x5000) * 0x5000;
  }
  if (local_c == (byte *)0x0) {
    local_c = (byte *)((uint)puVar6 & 0xffff0000);
  }
  iVar12 = (int)puVar2 + (-0x34 - (int)local_c);
  if (iVar12 < 0) {
    iVar12 = 0;
  }
  local_1c = (byte *)0xebdfc1;
  uVar5 = 0;
  do {
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar5 = uVar5 << 0x10 | DAT_00ab5574 >> 0x10;
    local_1c = (byte *)((uint)local_1c >> 0x10);
  } while (local_1c != (byte *)0x0);
  puVar6 = (undefined4 *)((uint)(local_c + iVar12 + 3) & 0xfffffffc);
  iVar12 = 0x10;
  iVar8 = (uVar5 % 0xebdfc1 + 0x400003 & 0xfffffffc) - (int)puVar6;
  do {
    *puVar6 = *(undefined4 *)((int)puVar6 + iVar8);
    puVar6 = puVar6 + 1;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  local_24 = (uint *)(local_10 + local_20);
  uVar7 = 0;
  for (uVar5 = 0x5001 - local_20; uVar5 != 0; uVar5 = uVar5 >> 0x10) {
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar7 = uVar7 << 0x10 | DAT_00ab5574 >> 0x10;
  }
  local_1c = local_c + uVar7 % (0x5001 - local_20);
  local_5 = 0;
  uVar5 = local_20;
  if (local_20 != 0) {
    uVar5 = 0;
    local_44 = 0;
    local_40 = 0;
    local_28 = 0;
    if ((local_24[1] & 0xfffffff) != 0) {
      do {
        iVar12 = *(byte *)((*local_24 & 0xfffffff) + 0x400000 + uVar5) + 0x5d178fad;
        uVar7 = iVar12 + local_40;
        lVar3 = (ulonglong)
                ((uVar7 * 0xd140000 | uVar7 * 0x68a0 >> 0x13) ^ (uVar7 >> 0xd | uVar7 * 0x80000)) *
                0x5d178fad;
        local_40 = (int)lVar3 + (int)((ulonglong)lVar3 >> 0x20);
        local_44 = local_44 + iVar12 + local_40;
        uVar5 = uVar5 + 1;
      } while (uVar5 < (local_24[1] & 0xfffffff));
    }
    uVar5 = 0;
    do {
      local_3c[uVar5] = *(byte *)((int)&local_44 + (uVar5 & 7));
      uVar5 = uVar5 + 1;
    } while (uVar5 < 6);
    local_3c[0] = local_3c[0] | 1;
    local_3c[2] = local_3c[2] | 1;
    local_18 = local_20 - 1;
    if (local_18 != 0) {
      local_30 = (int)local_1c - (int)local_10;
      local_c = local_10 + local_18;
      do {
        if ((local_18 & 1) == 0) {
          bVar4 = *local_c;
          uVar5 = (uint)bVar4;
          local_6 = (bVar4 ^ local_3c[1]) & 1;
          if (local_6 == 0) {
            uVar7 = (uint)(byte)((local_3c[1] ^ bVar4) >> 1);
          }
          else {
            uVar7 = (uint)(byte)((local_3c[0] ^ local_3c[1]) >> 1) ^ (int)(uVar5 ^ 0x100) >> 1;
          }
          uVar10 = (uint)local_c[-1];
          if (((uVar10 ^ uVar7) & 1) == 0) {
            if (local_6 == 0) {
              uVar5 = (uint)(byte)((local_3c[1] ^ bVar4) >> 1);
            }
            else {
              uVar5 = (uint)(byte)((local_3c[0] ^ local_3c[1]) >> 1) ^ (int)(uVar5 ^ 0x100) >> 1;
            }
            bVar4 = (byte)((int)(uVar10 ^ uVar5) >> 1);
          }
          else {
            if (local_6 == 0) {
              uVar5 = (uint)(byte)((local_3c[1] ^ bVar4) >> 1);
            }
            else {
              uVar5 = (uint)(byte)((local_3c[0] ^ local_3c[1]) >> 1) ^ (int)(uVar5 ^ 0x100) >> 1;
            }
            bVar4 = local_3c[4] >> 1 ^ 0x80 ^ (byte)((int)(uVar10 ^ uVar5) >> 1);
          }
        }
        else {
          bVar4 = *local_c;
          local_6 = (bVar4 ^ local_3c[3]) & 1;
          uVar5 = (uint)bVar4;
          if (local_6 == 0) {
            uVar7 = (uint)(byte)((bVar4 ^ local_3c[3]) >> 1);
          }
          else {
            uVar7 = (uint)(byte)((local_3c[2] ^ local_3c[3]) >> 1) ^ (int)(uVar5 ^ 0x100) >> 1;
          }
          uVar10 = (uint)local_c[-1];
          if (((uVar10 ^ uVar7) & 1) == 0) {
            if (local_6 == 0) {
              uVar5 = (uint)(byte)((bVar4 ^ local_3c[3]) >> 1);
            }
            else {
              uVar5 = (uint)(byte)((local_3c[2] ^ local_3c[3]) >> 1) ^ (int)(uVar5 ^ 0x100) >> 1;
            }
            bVar4 = (byte)((int)(uVar10 ^ uVar5) >> 1);
          }
          else {
            if (local_6 == 0) {
              uVar5 = (uint)(byte)((bVar4 ^ local_3c[3]) >> 1);
            }
            else {
              uVar5 = (uint)(byte)((local_3c[2] ^ local_3c[3]) >> 1) ^ (int)(uVar5 ^ 0x100) >> 1;
            }
            bVar4 = local_3c[5] >> 1 ^ 0x80 ^ (byte)((int)(uVar10 ^ uVar5) >> 1);
          }
        }
        local_5 = local_5 ^ bVar4;
        local_18 = local_18 - 1;
        pbVar1 = local_c + -1;
        local_c[local_30] = bVar4;
        local_c = pbVar1;
      } while (local_18 != 0);
    }
    bVar4 = *local_10;
    bVar11 = (bVar4 ^ local_3c[1]) & 1;
    uVar5 = (uint)bVar4;
    if (bVar11 == 0) {
      uVar7 = (uint)(byte)((local_3c[1] ^ bVar4) >> 1);
    }
    else {
      uVar7 = (uint)(byte)((local_3c[0] ^ local_3c[1]) >> 1) ^ (int)(uVar5 ^ 0x100) >> 1;
    }
    if ((uVar7 & 1) == 0) {
      if (bVar11 == 0) {
        uVar5 = (uint)(byte)((local_3c[1] ^ bVar4) >> 1);
      }
      else {
        uVar5 = (uint)(byte)((local_3c[0] ^ local_3c[1]) >> 1) ^ (int)(uVar5 ^ 0x100) >> 1;
      }
    }
    else {
      if (bVar11 == 0) {
        uVar5 = (uint)(byte)((local_3c[1] ^ bVar4) >> 1);
      }
      else {
        uVar5 = (uint)(byte)((local_3c[0] ^ local_3c[1]) >> 1) ^ (int)(uVar5 ^ 0x100) >> 1;
      }
      uVar5 = (local_3c[4] | 1) ^ uVar5 ^ 0x100;
    }
    bVar4 = (byte)((int)uVar5 >> 1);
    local_5 = local_5 ^ bVar4;
    *local_1c = bVar4;
    uVar5 = local_20;
    local_3c[4] = local_3c[4] | 1;
    local_3c[5] = local_3c[5] | 1;
  }
  if (local_5 == (byte)local_24[2]) {
    iVar12 = (int)local_10 - (int)local_1c;
    if (iVar12 != 0) {
      uVar7 = 0;
      iVar8 = 0x1119b;
      do {
        uVar10 = (int)(uVar7 + iVar8) / 2;
        if (local_14 < (*(uint *)(&DAT_009d8c6c + uVar10 * 4) & 0xfffffff)) {
          iVar8 = uVar10 - 1;
        }
        else {
          uVar7 = uVar10;
          if (local_14 <= (*(uint *)(&DAT_009d8c6c + uVar10 * 4) & 0xfffffff)) break;
          uVar7 = uVar10 + 1;
        }
      } while ((int)uVar7 <= iVar8);
      do {
        if (0x1119b < uVar7) break;
        uVar10 = *(uint *)(&DAT_009d8c6c + uVar7 * 4);
        if (local_14 + uVar5 <= (uVar10 & 0xfffffff)) break;
        uVar9 = (int)(uVar10 << 2) >> 0x1e & 3;
        if (uVar9 == 1) {
          iVar8 = -iVar12;
        }
        else {
          iVar8 = iVar12;
          if ((uVar9 != 2) && (iVar8 = 0, uVar9 == 3)) {
            iVar8 = 0;
          }
        }
        if (((int)uVar10 >> 0x1e & 3U) == 2) {
          *(int *)(local_1c + (((uVar10 & 0xfffffff) + 0x400000) - (int)local_10)) =
               *(int *)(local_1c + (((uVar10 & 0xfffffff) + 0x400000) - (int)local_10)) + iVar8;
        }
        uVar7 = uVar7 + 1;
      } while( true );
    }
  }
  else {
    uVar7 = FUN_0045227a();
    puVar6 = (undefined4 *)(param_1 + 0xcU & 0xfffffffc);
    uVar5 = (int)puVar6 + 0xfff;
    *(undefined1 **)(param_1 + 8) = &LAB_0096d98d;
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar10 = DAT_00ab5574 >> 0x10;
    *(uint *)(param_2 + 0x14) = uVar7 & 0xfffff000;
    *(uint *)(param_2 + 8) = uVar10 % 0xffff + 1;
    for (; puVar6 < (undefined4 *)(uVar5 & 0xfffff000); puVar6 = puVar6 + 1) {
      *puVar6 = 0;
    }
    local_1c = &LAB_0096d98d;
  }
  *(byte **)(param_1 + 8) = local_1c + local_34;
  return;
}

