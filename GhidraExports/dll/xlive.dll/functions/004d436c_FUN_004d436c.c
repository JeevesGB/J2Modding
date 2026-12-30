// FUN_004d436c at 004d436c

/* WARNING: Removing unreachable block (ram,0x004d4655) */
/* WARNING: Removing unreachable block (ram,0x004d46a6) */
/* WARNING: Removing unreachable block (ram,0x004d46aa) */
/* WARNING: Removing unreachable block (ram,0x004d46b2) */
/* WARNING: Removing unreachable block (ram,0x004d46b9) */
/* WARNING: Removing unreachable block (ram,0x004d46bd) */
/* WARNING: Removing unreachable block (ram,0x004d46c7) */
/* WARNING: Removing unreachable block (ram,0x004d46d6) */
/* WARNING: Removing unreachable block (ram,0x004d46db) */
/* WARNING: Removing unreachable block (ram,0x004d46e0) */
/* WARNING: Removing unreachable block (ram,0x004d46e9) */
/* WARNING: Removing unreachable block (ram,0x004d46f4) */
/* WARNING: Removing unreachable block (ram,0x004d4700) */
/* WARNING: Removing unreachable block (ram,0x004d470b) */
/* WARNING: Removing unreachable block (ram,0x004d4716) */
/* WARNING: Removing unreachable block (ram,0x004d471a) */
/* WARNING: Removing unreachable block (ram,0x004d4721) */
/* WARNING: Removing unreachable block (ram,0x004d4735) */
/* WARNING: Removing unreachable block (ram,0x004d4744) */
/* WARNING: Removing unreachable block (ram,0x004d4764) */
/* WARNING: Removing unreachable block (ram,0x004d4792) */
/* WARNING: Removing unreachable block (ram,0x004d479f) */
/* WARNING: Removing unreachable block (ram,0x004d47ce) */
/* WARNING: Removing unreachable block (ram,0x004d47d9) */
/* WARNING: Removing unreachable block (ram,0x004d47e2) */
/* WARNING: Removing unreachable block (ram,0x004d480f) */

undefined8 __fastcall FUN_004d436c(undefined4 param_1,uint param_2)

{
  undefined1 *puVar1;
  uint *puVar2;
  byte bVar3;
  longlong lVar4;
  byte bVar5;
  byte bVar6;
  undefined4 in_EAX;
  DWORD dwErrCode;
  uint uVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  byte *pbVar17;
  uint *unaff_retaddr;
  uint local_70;
  int local_50;
  int local_4c;
  byte local_48 [8];
  uint local_24;
  undefined *local_14;
  byte local_e;
  
  uVar16 = unaff_retaddr[1] & 0xfffffff;
  uVar10 = (*unaff_retaddr >> 1 & 0xfffffff) + 0x4fff;
  pbVar17 = (byte *)(uVar16 + 0x400000);
  uVar10 = uVar10 - uVar10 % 0x5000;
  do {
    local_24 = 0;
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar14 = DAT_00ab5574 >> 0x10;
    do {
      uVar14 = uVar14 % 10;
      local_24 = local_24 + 1;
      LOCK();
      iVar11 = *(int *)(&DAT_00ab7750 + uVar14 * 4);
      if (iVar11 == 0xc32d) {
        *(int *)(&DAT_00ab7750 + uVar14 * 4) = -0xc32e;
        iVar11 = 0xc32d;
      }
      UNLOCK();
      if (iVar11 == 0xc32d) {
        local_14 = &DAT_00a2a228 + uVar14 * 0x5000;
        goto LAB_004d446c;
      }
      uVar14 = uVar14 + 1;
    } while (local_24 < 10);
    local_14 = (undefined *)0x0;
LAB_004d446c:
    if (local_14 != (undefined *)0x0) goto LAB_004d452a;
    dwErrCode = GetLastError();
    local_24 = 0;
    do {
      local_24 = local_24 + 1;
      local_14 = VirtualAlloc((LPVOID)0x0,uVar10,0x1000,0x40);
      if (local_14 != (undefined *)0x0) goto LAB_004d44b0;
      Sleep(0);
    } while (local_24 < 0x11);
    local_14 = (undefined *)0x0;
LAB_004d44b0:
    SetLastError(dwErrCode);
  } while (local_14 == (undefined *)0x0);
  uVar7 = 0;
  for (uVar14 = 0xebe001 - uVar10; uVar14 != 0; uVar14 = uVar14 >> 0x10) {
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar7 = uVar7 << 0x10 | DAT_00ab5574 >> 0x10;
  }
  puVar8 = (undefined4 *)((uint)(local_14 + 3) & 0xfffffffc);
  uVar14 = uVar10 >> 2;
  if (uVar14 != 0) {
    iVar11 = (uVar7 % (0xebe001 - uVar10) + 0x400003 & 0xfffffffc) - (int)puVar8;
    do {
      *puVar8 = *(undefined4 *)(iVar11 + (int)puVar8);
      puVar8 = puVar8 + 1;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
LAB_004d452a:
  uVar7 = *unaff_retaddr >> 1 & 0xfffffff;
  puVar2 = (uint *)(pbVar17 + uVar7);
  uVar14 = 0;
  for (uVar10 = 0x5001 - uVar7; uVar10 != 0; uVar10 = uVar10 >> 0x10) {
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar14 = uVar14 << 0x10 | DAT_00ab5574 >> 0x10;
  }
  pbVar9 = local_14 + uVar14 % (0x5001 - uVar7);
  local_e = 0;
  if (uVar7 != 0) {
    local_50 = 0;
    local_4c = 0;
    local_14 = (undefined *)0x0;
    if ((puVar2[1] & 0xfffffff) != 0) {
      do {
        iVar11 = *(byte *)((int)local_14 + (*puVar2 & 0xfffffff) + 0x400000) + 0x5d178fad;
        uVar10 = iVar11 + local_4c;
        lVar4 = (ulonglong)
                ((uVar10 * 0xd140000 | uVar10 * 0x68a0 >> 0x13) ^ (uVar10 >> 0xd | uVar10 * 0x80000)
                ) * 0x5d178fad;
        local_4c = (int)lVar4 + (int)((ulonglong)lVar4 >> 0x20);
        local_50 = local_50 + iVar11 + local_4c;
        local_14 = (undefined *)((int)local_14 + 1);
      } while (local_14 < (puVar2[1] & 0xfffffff));
    }
    uVar10 = 0;
    do {
      local_48[uVar10] = *(byte *)((int)&local_50 + (uVar10 & 7));
      uVar10 = uVar10 + 1;
    } while (uVar10 < 6);
    local_48[0] = local_48[0] | 1;
    uVar10 = uVar7 - 1;
    local_48[2] = local_48[2] | 1;
    local_48[4] = local_48[4] | 1;
    local_48[5] = local_48[5] | 1;
    if (uVar10 != 0) {
      pbVar15 = pbVar17 + uVar10;
      do {
        bVar6 = *pbVar15;
        if ((uVar10 & 1) == 0) {
          uVar14 = (uint)local_48[1];
          bVar5 = (bVar6 ^ local_48[1]) & 1;
          if (bVar5 == 0) {
            uVar12 = (uint)(byte)((bVar6 ^ local_48[1]) >> 1);
          }
          else {
            uVar12 = (uint)(byte)((local_48[0] ^ local_48[1]) >> 1) ^ (int)(bVar6 ^ 0x100) >> 1;
          }
          local_14 = (undefined *)(uint)pbVar15[-1];
          if ((((uint)local_14 ^ uVar12) & 1) == 0) {
            bVar3 = local_48[0];
            if (bVar5 == 0) goto LAB_004d4967;
LAB_004d4959:
            uVar14 = (bVar3 ^ uVar14) >> 1 ^ (int)(bVar6 ^ 0x100) >> 1;
            goto LAB_004d496d;
          }
          bVar3 = local_48[4];
          if (bVar5 == 0) {
            uVar14 = (uint)(byte)((bVar6 ^ local_48[1]) >> 1);
          }
          else {
            uVar14 = (uint)(byte)((local_48[0] ^ local_48[1]) >> 1) ^ (int)(bVar6 ^ 0x100) >> 1;
          }
LAB_004d493d:
          bVar6 = bVar3 >> 1 ^ 0x80 ^ (byte)((int)((uint)local_14 ^ uVar14) >> 1);
        }
        else {
          uVar14 = (uint)local_48[3];
          bVar5 = (bVar6 ^ local_48[3]) & 1;
          if (bVar5 == 0) {
            uVar12 = (uint)(byte)((bVar6 ^ local_48[3]) >> 1);
          }
          else {
            uVar12 = (uint)(byte)((local_48[2] ^ local_48[3]) >> 1) ^ (int)(bVar6 ^ 0x100) >> 1;
          }
          local_14 = (undefined *)(uint)pbVar15[-1];
          if ((((uint)local_14 ^ uVar12) & 1) != 0) {
            bVar3 = local_48[5];
            if (bVar5 == 0) {
              uVar14 = (uint)(byte)((bVar6 ^ local_48[3]) >> 1);
            }
            else {
              uVar14 = (uint)(byte)((local_48[2] ^ local_48[3]) >> 1) ^ (int)(bVar6 ^ 0x100) >> 1;
            }
            goto LAB_004d493d;
          }
          bVar3 = local_48[2];
          if (bVar5 != 0) goto LAB_004d4959;
LAB_004d4967:
          uVar14 = (bVar6 ^ uVar14) >> 1;
LAB_004d496d:
          bVar6 = (byte)((int)((uint)local_14 ^ uVar14) >> 1);
        }
        local_e = local_e ^ bVar6;
        pbVar15[(int)pbVar9 - (int)pbVar17] = bVar6;
        uVar10 = uVar10 - 1;
        pbVar15 = pbVar15 + -1;
      } while (uVar10 != 0);
    }
    uVar14 = (uint)(byte)((*pbVar17 ^ local_48[1]) >> 1);
    bVar6 = (*pbVar17 ^ local_48[1]) & 1;
    uVar10 = uVar14;
    if (bVar6 != 0) {
      uVar10 = (int)(local_48[0] ^ 0x100) >> 1 ^ uVar14;
    }
    if ((uVar10 & 1) == 0) {
      if (bVar6 != 0) {
        uVar14 = (int)(local_48[0] ^ 0x100) >> 1 ^ uVar14;
      }
    }
    else {
      if (bVar6 != 0) {
        uVar14 = (int)(local_48[0] ^ 0x100) >> 1 ^ uVar14;
      }
      uVar14 = local_48[4] ^ uVar14 ^ 0x100;
    }
    bVar6 = (byte)((int)uVar14 >> 1);
    local_e = local_e ^ bVar6;
    *pbVar9 = bVar6;
  }
  if (local_e == (byte)puVar2[2]) {
    iVar11 = (int)pbVar17 - (int)pbVar9;
    local_70 = param_2;
    if (iVar11 != 0) {
      uVar10 = 0;
      iVar13 = 0x1119b;
      do {
        uVar14 = (int)(uVar10 + iVar13) / 2;
        if (uVar16 < (*(uint *)(&DAT_009d8c6c + uVar14 * 4) & 0xfffffff)) {
          iVar13 = uVar14 - 1;
        }
        else {
          uVar10 = uVar14;
          if (uVar16 <= (*(uint *)(&DAT_009d8c6c + uVar14 * 4) & 0xfffffff)) break;
          uVar10 = uVar14 + 1;
        }
      } while ((int)uVar10 <= iVar13);
      do {
        if (0x1119b < uVar10) break;
        uVar14 = *(uint *)(&DAT_009d8c6c + uVar10 * 4);
        if (uVar16 + uVar7 <= (uVar14 & 0xfffffff)) break;
        uVar12 = (int)(uVar14 << 2) >> 0x1e & 3;
        if (uVar12 == 1) {
          iVar13 = -iVar11;
        }
        else {
          iVar13 = iVar11;
          if ((uVar12 != 2) && (iVar13 = 0, uVar12 == 3)) {
            iVar13 = 0;
          }
        }
        if (((int)uVar14 >> 0x1e & 3U) == 2) {
          *(int *)(pbVar9 + (((uVar14 & 0xfffffff) + 0x400000) - (int)pbVar17)) =
               *(int *)(pbVar9 + (((uVar14 & 0xfffffff) + 0x400000) - (int)pbVar17)) + iVar13;
        }
        uVar10 = uVar10 + 1;
      } while( true );
    }
  }
  else {
    local_70 = FUN_0045227a();
    local_70 = local_70 & 0xfffff000;
    puVar1 = &stack0x00000fff;
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    for (; register0x00000010 < (undefined4 *)((uint)puVar1 & 0xfffff000);
        register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4)) {
      *(undefined4 *)register0x00000010 = 0;
    }
  }
  return CONCAT44(local_70,in_EAX);
}

