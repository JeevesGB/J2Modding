// FUN_0096f929 at 0096f929

/* WARNING: Removing unreachable block (ram,0x0096fc20) */
/* WARNING: Removing unreachable block (ram,0x0096fc71) */
/* WARNING: Removing unreachable block (ram,0x0096fc75) */
/* WARNING: Removing unreachable block (ram,0x0096fc7d) */
/* WARNING: Removing unreachable block (ram,0x0096fc86) */
/* WARNING: Removing unreachable block (ram,0x0096fc8a) */
/* WARNING: Removing unreachable block (ram,0x0096fc94) */
/* WARNING: Removing unreachable block (ram,0x0096fca6) */
/* WARNING: Removing unreachable block (ram,0x0096fcae) */
/* WARNING: Removing unreachable block (ram,0x0096fcb8) */
/* WARNING: Removing unreachable block (ram,0x0096fcc1) */
/* WARNING: Removing unreachable block (ram,0x0096fccc) */
/* WARNING: Removing unreachable block (ram,0x0096fcdb) */
/* WARNING: Removing unreachable block (ram,0x0096fce7) */
/* WARNING: Removing unreachable block (ram,0x0096fcf2) */
/* WARNING: Removing unreachable block (ram,0x0096fcf8) */
/* WARNING: Removing unreachable block (ram,0x0096fcff) */
/* WARNING: Removing unreachable block (ram,0x0096fd12) */
/* WARNING: Removing unreachable block (ram,0x0096fd21) */
/* WARNING: Removing unreachable block (ram,0x0096fd43) */
/* WARNING: Removing unreachable block (ram,0x0096fd87) */
/* WARNING: Removing unreachable block (ram,0x0096fd94) */
/* WARNING: Removing unreachable block (ram,0x0096fdd1) */
/* WARNING: Removing unreachable block (ram,0x0096fddc) */
/* WARNING: Removing unreachable block (ram,0x0096fde8) */

undefined8 __fastcall FUN_0096f929(undefined4 param_1,uint param_2)

{
  undefined1 *puVar1;
  uint *puVar2;
  byte bVar3;
  longlong lVar4;
  byte bVar5;
  byte bVar6;
  undefined4 in_EAX;
  uint uVar7;
  byte *pbVar8;
  DWORD dwErrCode;
  uint uVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  uint *unaff_retaddr;
  uint local_74;
  int local_54;
  int local_50;
  byte local_4c [8];
  uint local_1c;
  undefined *local_14;
  byte local_d;
  
  uVar7 = unaff_retaddr[1] & 0xfffffff;
  pbVar8 = (byte *)(uVar7 + 0x400000);
  uVar13 = (*unaff_retaddr >> 1 & 0xfffffff) + 0x4fff;
  uVar13 = uVar13 - uVar13 % 0x5000;
  do {
    local_1c = 0;
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar16 = DAT_00ab5574 >> 0x10;
    do {
      uVar16 = uVar16 % 10;
      local_1c = local_1c + 1;
      LOCK();
      iVar14 = *(int *)(&DAT_00ab7750 + uVar16 * 4);
      if (iVar14 == 0xc32d) {
        *(int *)(&DAT_00ab7750 + uVar16 * 4) = -0xc32e;
        iVar14 = 0xc32d;
      }
      UNLOCK();
      if (iVar14 == 0xc32d) {
        local_14 = &DAT_00a2a228 + uVar16 * 0x5000;
        goto LAB_0096fa25;
      }
      uVar16 = uVar16 + 1;
    } while (local_1c < 10);
    local_14 = (undefined *)0x0;
LAB_0096fa25:
    if (local_14 != (undefined *)0x0) goto LAB_0096fae3;
    dwErrCode = GetLastError();
    local_1c = 0;
    do {
      local_1c = local_1c + 1;
      local_14 = VirtualAlloc((LPVOID)0x0,uVar13,0x1000,0x40);
      if (local_14 != (undefined *)0x0) goto LAB_0096fa69;
      Sleep(0);
    } while (local_1c < 0x11);
    local_14 = (undefined *)0x0;
LAB_0096fa69:
    SetLastError(dwErrCode);
  } while (local_14 == (undefined *)0x0);
  uVar9 = 0;
  for (uVar16 = 0xebe001 - uVar13; uVar16 != 0; uVar16 = uVar16 >> 0x10) {
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar9 = uVar9 << 0x10 | DAT_00ab5574 >> 0x10;
  }
  puVar10 = (undefined4 *)((uint)(local_14 + 3) & 0xfffffffc);
  uVar16 = uVar13 >> 2;
  if (uVar16 != 0) {
    iVar14 = (uVar9 % (0xebe001 - uVar13) + 0x400003 & 0xfffffffc) - (int)puVar10;
    do {
      *puVar10 = *(undefined4 *)(iVar14 + (int)puVar10);
      puVar10 = puVar10 + 1;
      uVar16 = uVar16 - 1;
    } while (uVar16 != 0);
  }
LAB_0096fae3:
  uVar9 = *unaff_retaddr >> 1 & 0xfffffff;
  puVar2 = (uint *)(pbVar8 + uVar9);
  uVar16 = 0;
  for (uVar13 = 0x5001 - uVar9; uVar13 != 0; uVar13 = uVar13 >> 0x10) {
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar16 = uVar16 << 0x10 | DAT_00ab5574 >> 0x10;
  }
  pbVar11 = local_14 + uVar16 % (0x5001 - uVar9);
  local_d = 0;
  if (uVar9 != 0) {
    local_54 = 0;
    local_50 = 0;
    local_14 = (undefined *)0x0;
    if ((puVar2[1] & 0xfffffff) != 0) {
      do {
        iVar14 = *(byte *)((int)local_14 + (*puVar2 & 0xfffffff) + 0x400000) + 0x7defec7d;
        local_50 = iVar14 + local_50;
        lVar4 = (ulonglong)((uint)(local_50 * 0x7defec7d) >> 0x1f | local_50 * -0x4202706) *
                0x7defec7d;
        iVar12 = (int)lVar4;
        local_50 = (iVar12 + -0x7fffffff + (int)((ulonglong)lVar4 >> 0x20) * 2) -
                   (iVar12 >> 0x1f & 0x7fffffffU);
        local_50 = (local_50 >> 0x1f & 0x7fffffffU) + local_50;
        local_54 = local_54 + iVar14 + local_50;
        local_14 = (undefined *)((int)local_14 + 1);
      } while (local_14 < (puVar2[1] & 0xfffffff));
    }
    uVar13 = 0;
    do {
      local_4c[uVar13] = *(byte *)((int)&local_54 + (uVar13 & 7));
      uVar13 = uVar13 + 1;
    } while (uVar13 < 6);
    local_4c[0] = local_4c[0] | 1;
    local_4c[2] = local_4c[2] | 1;
    local_4c[4] = local_4c[4] | 1;
    local_4c[5] = local_4c[5] | 1;
    uVar13 = uVar9 - 1;
    if (uVar13 != 0) {
      pbVar18 = pbVar8 + uVar13;
      do {
        bVar6 = *pbVar18;
        if ((uVar13 & 1) == 0) {
          uVar16 = (uint)local_4c[1];
          bVar5 = (bVar6 ^ local_4c[1]) & 1;
          if (bVar5 == 0) {
            uVar15 = (uint)(byte)((bVar6 ^ local_4c[1]) >> 1);
          }
          else {
            uVar15 = (uint)(byte)((local_4c[0] ^ local_4c[1]) >> 1) ^ (int)(bVar6 ^ 0x100) >> 1;
          }
          uVar17 = (uint)pbVar18[-1];
          if (((uVar17 ^ uVar15) & 1) == 0) {
            bVar3 = local_4c[0];
            if (bVar5 == 0) goto LAB_0096ff6a;
LAB_0096ff5c:
            uVar16 = (bVar3 ^ uVar16) >> 1 ^ (int)(bVar6 ^ 0x100) >> 1;
            goto LAB_0096ff70;
          }
          bVar3 = local_4c[4];
          if (bVar5 == 0) {
            uVar16 = (uint)(byte)((bVar6 ^ local_4c[1]) >> 1);
          }
          else {
            uVar16 = (uint)(byte)((local_4c[0] ^ local_4c[1]) >> 1) ^ (int)(bVar6 ^ 0x100) >> 1;
          }
LAB_0096fed6:
          bVar6 = bVar3 >> 1 ^ 0x80 ^ (byte)((int)(uVar17 ^ uVar16) >> 1);
        }
        else {
          uVar16 = (uint)local_4c[3];
          bVar5 = (bVar6 ^ local_4c[3]) & 1;
          if (bVar5 == 0) {
            uVar15 = (uint)(byte)((bVar6 ^ local_4c[3]) >> 1);
          }
          else {
            uVar15 = (uint)(byte)((local_4c[2] ^ local_4c[3]) >> 1) ^ (int)(bVar6 ^ 0x100) >> 1;
          }
          uVar17 = (uint)pbVar18[-1];
          if (((uVar17 ^ uVar15) & 1) != 0) {
            bVar3 = local_4c[5];
            if (bVar5 == 0) {
              uVar16 = (uint)(byte)((bVar6 ^ local_4c[3]) >> 1);
            }
            else {
              uVar16 = (uint)(byte)((local_4c[2] ^ local_4c[3]) >> 1) ^ (int)(bVar6 ^ 0x100) >> 1;
            }
            goto LAB_0096fed6;
          }
          bVar3 = local_4c[2];
          if (bVar5 != 0) goto LAB_0096ff5c;
LAB_0096ff6a:
          uVar16 = (bVar6 ^ uVar16) >> 1;
LAB_0096ff70:
          bVar6 = (byte)((int)(uVar17 ^ uVar16) >> 1);
        }
        local_d = local_d ^ bVar6;
        uVar13 = uVar13 - 1;
        pbVar18[(int)pbVar11 - (int)pbVar8] = bVar6;
        pbVar18 = pbVar18 + -1;
      } while (uVar13 != 0);
    }
    uVar16 = (uint)(byte)((*pbVar8 ^ local_4c[1]) >> 1);
    bVar6 = (*pbVar8 ^ local_4c[1]) & 1;
    uVar13 = uVar16;
    if (bVar6 != 0) {
      uVar13 = (int)(local_4c[0] ^ 0x100) >> 1 ^ uVar16;
    }
    if ((uVar13 & 1) == 0) {
      if (bVar6 != 0) {
        uVar16 = (int)(local_4c[0] ^ 0x100) >> 1 ^ uVar16;
      }
    }
    else {
      if (bVar6 != 0) {
        uVar16 = (int)(local_4c[0] ^ 0x100) >> 1 ^ uVar16;
      }
      uVar16 = local_4c[4] ^ uVar16 ^ 0x100;
    }
    bVar6 = (byte)((int)uVar16 >> 1);
    local_d = local_d ^ bVar6;
    *pbVar11 = bVar6;
  }
  if (local_d == (byte)puVar2[2]) {
    iVar14 = (int)pbVar8 - (int)pbVar11;
    local_74 = param_2;
    if (iVar14 != 0) {
      iVar12 = 0x1119b;
      uVar13 = 0;
      do {
        uVar16 = (int)(uVar13 + iVar12) / 2;
        if (uVar7 < (*(uint *)(&DAT_009d8c6c + uVar16 * 4) & 0xfffffff)) {
          iVar12 = uVar16 - 1;
          uVar16 = uVar13;
        }
        else {
          if (uVar7 <= (*(uint *)(&DAT_009d8c6c + uVar16 * 4) & 0xfffffff)) break;
          uVar16 = uVar16 + 1;
        }
        uVar13 = uVar16;
      } while ((int)uVar16 <= iVar12);
      do {
        if (0x1119b < uVar16) break;
        uVar13 = *(uint *)(&DAT_009d8c6c + uVar16 * 4);
        if (uVar9 + uVar7 <= (uVar13 & 0xfffffff)) break;
        uVar15 = (int)(uVar13 << 2) >> 0x1e & 3;
        if (uVar15 == 1) {
          iVar12 = -iVar14;
        }
        else {
          iVar12 = iVar14;
          if ((uVar15 != 2) && (iVar12 = 0, uVar15 == 3)) {
            iVar12 = 0;
          }
        }
        if (((int)uVar13 >> 0x1e & 3U) == 2) {
          *(int *)(pbVar11 + (((uVar13 & 0xfffffff) + 0x400000) - (int)pbVar8)) =
               *(int *)(pbVar11 + (((uVar13 & 0xfffffff) + 0x400000) - (int)pbVar8)) + iVar12;
        }
        uVar16 = uVar16 + 1;
      } while( true );
    }
  }
  else {
    local_74 = FUN_0045227a();
    local_74 = local_74 & 0xfffff000;
    puVar1 = &stack0x00000fff;
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    for (; register0x00000010 < (undefined4 *)((uint)puVar1 & 0xfffff000);
        register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4)) {
      *(undefined4 *)register0x00000010 = 0;
    }
  }
  return CONCAT44(local_74,in_EAX);
}

