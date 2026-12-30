// FUN_0054469c at 0054469c

/* WARNING: Removing unreachable block (ram,0x00544960) */
/* WARNING: Removing unreachable block (ram,0x005449b1) */
/* WARNING: Removing unreachable block (ram,0x005449b5) */
/* WARNING: Removing unreachable block (ram,0x005449bd) */
/* WARNING: Removing unreachable block (ram,0x005449c6) */
/* WARNING: Removing unreachable block (ram,0x005449ca) */
/* WARNING: Removing unreachable block (ram,0x005449d4) */
/* WARNING: Removing unreachable block (ram,0x005449e6) */
/* WARNING: Removing unreachable block (ram,0x005449ee) */
/* WARNING: Removing unreachable block (ram,0x005449f8) */
/* WARNING: Removing unreachable block (ram,0x00544a01) */
/* WARNING: Removing unreachable block (ram,0x00544a0c) */
/* WARNING: Removing unreachable block (ram,0x00544a1b) */
/* WARNING: Removing unreachable block (ram,0x00544a27) */
/* WARNING: Removing unreachable block (ram,0x00544a32) */
/* WARNING: Removing unreachable block (ram,0x00544a38) */
/* WARNING: Removing unreachable block (ram,0x00544a3f) */
/* WARNING: Removing unreachable block (ram,0x00544a52) */
/* WARNING: Removing unreachable block (ram,0x00544a61) */
/* WARNING: Removing unreachable block (ram,0x00544a83) */
/* WARNING: Removing unreachable block (ram,0x00544ac7) */
/* WARNING: Removing unreachable block (ram,0x00544ad4) */
/* WARNING: Removing unreachable block (ram,0x00544b11) */
/* WARNING: Removing unreachable block (ram,0x00544b1c) */
/* WARNING: Removing unreachable block (ram,0x00544b28) */

undefined8 __fastcall FUN_0054469c(undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  longlong lVar2;
  byte bVar3;
  undefined4 in_EAX;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  uint *puVar11;
  uint uVar12;
  undefined *puVar13;
  uint *unaff_retaddr;
  uint local_6c;
  int local_4c;
  int local_48;
  byte local_44 [8];
  uint *local_3c;
  int local_38;
  undefined4 local_30;
  undefined1 *local_2c;
  DWORD local_28;
  uint local_24;
  uint local_20;
  byte *local_1c;
  byte *local_18;
  byte *local_14;
  byte *local_10;
  byte local_a;
  byte local_9;
  
  local_2c = &stack0xfffffff8;
  uVar6 = (*unaff_retaddr >> 4) + 0x4fff;
  uVar6 = uVar6 - uVar6 % 0x5000;
  do {
    local_20 = 10;
    local_1c = (byte *)0x0;
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar12 = DAT_00ab5574 >> 0x10;
    do {
      uVar12 = uVar12 % 10;
      local_1c = (byte *)((int)local_1c + 1);
      LOCK();
      iVar7 = *(int *)(&DAT_00ab7750 + uVar12 * 4);
      if (iVar7 == 0xc32d) {
        *(int *)(&DAT_00ab7750 + uVar12 * 4) = -0xc32e;
        iVar7 = 0xc32d;
      }
      UNLOCK();
      if (iVar7 == 0xc32d) {
        puVar13 = &DAT_00a2a228 + uVar12 * 0x5000;
        goto LAB_00544777;
      }
      uVar12 = uVar12 + 1;
    } while (local_1c < 10);
    puVar13 = (undefined *)0x0;
LAB_00544777:
    if (puVar13 != (undefined *)0x0) goto LAB_00544826;
    local_28 = GetLastError();
    uVar12 = 0;
    do {
      uVar12 = uVar12 + 1;
      puVar13 = VirtualAlloc((LPVOID)0x0,uVar6,0x1000,0x40);
      if (puVar13 != (undefined *)0x0) goto LAB_005447b1;
      Sleep(0);
    } while (uVar12 < 0x11);
    puVar13 = (undefined *)0x0;
LAB_005447b1:
    SetLastError(local_28);
  } while (puVar13 == (undefined *)0x0);
  uVar4 = 0;
  for (uVar12 = 0xebe001 - uVar6; uVar12 != 0; uVar12 = uVar12 >> 0x10) {
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar4 = uVar4 << 0x10 | DAT_00ab5574 >> 0x10;
  }
  puVar5 = (undefined4 *)((uint)(puVar13 + 3) & 0xfffffffc);
  uVar12 = uVar6 >> 2;
  if (uVar12 != 0) {
    iVar7 = (uVar4 % (0xebe001 - uVar6) + 0x400003 & 0xfffffffc) - (int)puVar5;
    do {
      *puVar5 = *(undefined4 *)(iVar7 + (int)puVar5);
      puVar5 = puVar5 + 1;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
  }
LAB_00544826:
  local_28 = *unaff_retaddr >> 4;
  local_18 = (byte *)((*unaff_retaddr & 3) + 4 + (int)unaff_retaddr);
  local_3c = (uint *)(local_18 + local_28);
  local_1c = local_18 + -0x400000;
  uVar6 = 0x5001 - local_28;
  local_20 = uVar6;
  uVar12 = 0;
  while (local_20 != 0) {
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar12 = uVar12 << 0x10 | DAT_00ab5574 >> 0x10;
    local_20 = local_20 >> 0x10;
  }
  local_14 = puVar13 + uVar12 % uVar6;
  local_9 = 0;
  uVar6 = local_28;
  puVar11 = local_3c;
  if (local_28 != 0) {
    local_4c = 0;
    local_48 = 0;
    local_30 = 0;
    local_10 = (byte *)0x0;
    if ((byte *)(local_3c[1] & 0xfffffff) != (byte *)0x0) {
      do {
        local_48 = local_10[(*local_3c & 0xfffffff) + 0x400000] + 0x7defec7d + local_48;
        lVar2 = (ulonglong)((uint)(local_48 * 0x7defec7d) >> 0x1f | local_48 * -0x4202706) *
                0x7defec7d;
        iVar7 = (int)lVar2;
        local_48 = (iVar7 + -0x7fffffff + (int)((ulonglong)lVar2 >> 0x20) * 2) -
                   (iVar7 >> 0x1f & 0x7fffffffU);
        local_48 = (local_48 >> 0x1f & 0x7fffffffU) + local_48;
        local_4c = local_4c + local_10[(*local_3c & 0xfffffff) + 0x400000] + 0x7defec7d + local_48;
        local_10 = local_10 + 1;
      } while (local_10 < (byte *)(local_3c[1] & 0xfffffff));
    }
    uVar6 = 0;
    do {
      local_44[uVar6] = *(byte *)((int)&local_4c + (uVar6 & 7));
      uVar6 = uVar6 + 1;
    } while (uVar6 < 6);
    local_44[0] = local_44[0] | 1;
    local_44[2] = local_44[2] | 1;
    local_44[4] = local_44[4] | 1;
    local_44[5] = local_44[5] | 1;
    local_24 = local_28 - 1;
    if (local_24 != 0) {
      local_10 = local_18 + local_24;
      local_38 = (int)local_14 - (int)local_18;
      do {
        bVar3 = *local_10;
        if ((local_24 & 1) == 0) {
          uVar6 = (uint)local_44[1];
          local_a = (bVar3 ^ local_44[1]) & 1;
          if (local_a == 0) {
            uVar12 = (uint)(byte)((bVar3 ^ local_44[1]) >> 1);
          }
          else {
            uVar12 = (uint)(byte)((local_44[0] ^ local_44[1]) >> 1) ^ (int)(bVar3 ^ 0x100) >> 1;
          }
          uVar4 = (uint)local_10[-1];
          if (((uVar4 ^ uVar12) & 1) == 0) {
            bVar10 = local_44[0];
            if (local_a == 0) goto LAB_00544caa;
LAB_00544c9c:
            uVar6 = (bVar10 ^ uVar6) >> 1 ^ (int)(bVar3 ^ 0x100) >> 1;
            goto LAB_00544cb0;
          }
          bVar10 = local_44[4];
          if (local_a == 0) {
            uVar6 = (uint)(byte)((bVar3 ^ local_44[1]) >> 1);
          }
          else {
            uVar6 = (uint)(byte)((local_44[0] ^ local_44[1]) >> 1) ^ (int)(bVar3 ^ 0x100) >> 1;
          }
LAB_00544c16:
          bVar3 = bVar10 >> 1 ^ 0x80 ^ (byte)((int)(uVar4 ^ uVar6) >> 1);
        }
        else {
          uVar6 = (uint)local_44[3];
          local_a = (bVar3 ^ local_44[3]) & 1;
          if (local_a == 0) {
            uVar12 = (uint)(byte)((bVar3 ^ local_44[3]) >> 1);
          }
          else {
            uVar12 = (uint)(byte)((local_44[2] ^ local_44[3]) >> 1) ^ (int)(bVar3 ^ 0x100) >> 1;
          }
          uVar4 = (uint)local_10[-1];
          if (((uVar4 ^ uVar12) & 1) != 0) {
            bVar10 = local_44[5];
            if (local_a == 0) {
              uVar6 = (uint)(byte)((bVar3 ^ local_44[3]) >> 1);
            }
            else {
              uVar6 = (uint)(byte)((local_44[2] ^ local_44[3]) >> 1) ^ (int)(bVar3 ^ 0x100) >> 1;
            }
            goto LAB_00544c16;
          }
          bVar10 = local_44[2];
          if (local_a != 0) goto LAB_00544c9c;
LAB_00544caa:
          uVar6 = (bVar3 ^ uVar6) >> 1;
LAB_00544cb0:
          bVar3 = (byte)((int)(uVar4 ^ uVar6) >> 1);
        }
        local_9 = local_9 ^ bVar3;
        local_10[local_38] = bVar3;
        local_24 = local_24 - 1;
        local_10 = local_10 + -1;
      } while (local_24 != 0);
    }
    bVar3 = *local_18;
    uVar6 = (uint)bVar3;
    bVar10 = (bVar3 ^ local_44[1]) & 1;
    if (bVar10 == 0) {
      uVar12 = (uint)(byte)((local_44[1] ^ bVar3) >> 1);
    }
    else {
      uVar12 = (uint)(byte)((local_44[0] ^ local_44[1]) >> 1) ^ (int)(uVar6 ^ 0x100) >> 1;
    }
    if ((uVar12 & 1) == 0) {
      if (bVar10 == 0) {
        uVar6 = (uint)(byte)((local_44[1] ^ bVar3) >> 1);
      }
      else {
        uVar6 = (uint)(byte)((local_44[0] ^ local_44[1]) >> 1) ^ (int)(uVar6 ^ 0x100) >> 1;
      }
    }
    else {
      if (bVar10 == 0) {
        uVar6 = (uint)(byte)((local_44[1] ^ bVar3) >> 1);
      }
      else {
        uVar6 = (uint)(byte)((local_44[0] ^ local_44[1]) >> 1) ^ (int)(uVar6 ^ 0x100) >> 1;
      }
      uVar6 = local_44[4] ^ uVar6 ^ 0x100;
    }
    bVar3 = (byte)((int)uVar6 >> 1);
    local_9 = local_9 ^ bVar3;
    *local_14 = bVar3;
    uVar6 = local_28;
    puVar11 = local_3c;
  }
  if (local_9 == (byte)puVar11[2]) {
    iVar7 = (int)local_18 - (int)local_14;
    local_6c = param_2;
    if (iVar7 != 0) {
      uVar12 = 0;
      iVar8 = 0x1119b;
      do {
        uVar4 = (int)(uVar12 + iVar8) / 2;
        if (local_1c < (byte *)(*(uint *)(&DAT_009d8c6c + uVar4 * 4) & 0xfffffff)) {
          iVar8 = uVar4 - 1;
        }
        else {
          uVar12 = uVar4;
          if (local_1c <= (byte *)(*(uint *)(&DAT_009d8c6c + uVar4 * 4) & 0xfffffff)) break;
          uVar12 = uVar4 + 1;
        }
      } while ((int)uVar12 <= iVar8);
      do {
        if (0x1119b < uVar12) break;
        uVar4 = *(uint *)(&DAT_009d8c6c + uVar12 * 4);
        if (local_1c + uVar6 <= (byte *)(uVar4 & 0xfffffff)) break;
        pbVar1 = (byte *)(uVar4 & 0xfffffff) + (int)(local_14 + (0x400000 - (int)local_18));
        uVar9 = (int)(uVar4 << 2) >> 0x1e & 3;
        if (uVar9 == 1) {
          iVar8 = -iVar7;
        }
        else {
          iVar8 = iVar7;
          if ((uVar9 != 2) && (iVar8 = 0, uVar9 == 3)) {
            iVar8 = 0;
          }
        }
        if (((int)uVar4 >> 0x1e & 3U) == 2) {
          *(int *)pbVar1 = *(int *)pbVar1 + iVar8;
        }
        uVar12 = uVar12 + 1;
      } while( true );
    }
  }
  else {
    local_6c = FUN_0045227a();
    puVar5 = (undefined4 *)((uint)(local_2c + 0xc) & 0xfffffffc);
    local_6c = local_6c & 0xfffff000;
    *(undefined1 **)(local_2c + 8) = &LAB_0096d98d;
    uVar6 = (int)puVar5 + 0xfff;
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    for (; puVar5 < (undefined4 *)(uVar6 & 0xfffff000); puVar5 = puVar5 + 1) {
      *puVar5 = 0;
    }
    local_14 = &LAB_0096d98d;
  }
  *(byte **)(local_2c + 8) = local_14;
  return CONCAT44(local_6c,in_EAX);
}

