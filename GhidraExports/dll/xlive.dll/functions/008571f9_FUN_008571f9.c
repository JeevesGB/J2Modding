// FUN_008571f9 at 008571f9

/* WARNING: Removing unreachable block (ram,0x008574ae) */
/* WARNING: Removing unreachable block (ram,0x008574ff) */
/* WARNING: Removing unreachable block (ram,0x00857503) */
/* WARNING: Removing unreachable block (ram,0x0085750b) */
/* WARNING: Removing unreachable block (ram,0x00857512) */
/* WARNING: Removing unreachable block (ram,0x00857516) */
/* WARNING: Removing unreachable block (ram,0x00857520) */
/* WARNING: Removing unreachable block (ram,0x0085752f) */
/* WARNING: Removing unreachable block (ram,0x00857534) */
/* WARNING: Removing unreachable block (ram,0x00857539) */
/* WARNING: Removing unreachable block (ram,0x00857542) */
/* WARNING: Removing unreachable block (ram,0x0085754d) */
/* WARNING: Removing unreachable block (ram,0x00857559) */
/* WARNING: Removing unreachable block (ram,0x00857564) */
/* WARNING: Removing unreachable block (ram,0x0085756f) */
/* WARNING: Removing unreachable block (ram,0x00857573) */
/* WARNING: Removing unreachable block (ram,0x0085757a) */
/* WARNING: Removing unreachable block (ram,0x0085758e) */
/* WARNING: Removing unreachable block (ram,0x0085759d) */
/* WARNING: Removing unreachable block (ram,0x008575bd) */
/* WARNING: Removing unreachable block (ram,0x008575eb) */
/* WARNING: Removing unreachable block (ram,0x008575f8) */
/* WARNING: Removing unreachable block (ram,0x00857627) */
/* WARNING: Removing unreachable block (ram,0x00857632) */
/* WARNING: Removing unreachable block (ram,0x0085763b) */

undefined8 __fastcall FUN_008571f9(undefined4 param_1,uint param_2)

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
  byte bVar9;
  uint *puVar10;
  uint uVar11;
  undefined *puVar12;
  uint *unaff_retaddr;
  uint local_68;
  int local_48;
  int local_44;
  byte local_40 [8];
  uint *local_38;
  int local_34;
  undefined4 local_2c;
  undefined1 *local_28;
  DWORD local_24;
  uint local_20;
  byte *local_1c;
  byte *local_18;
  byte *local_14;
  byte *local_10;
  byte local_a;
  byte local_9;
  
  local_28 = &stack0xfffffff8;
  uVar6 = (*unaff_retaddr >> 3 & 0xfffffff) + 0x4fff;
  uVar6 = uVar6 - uVar6 % 0x5000;
  do {
    local_1c = (byte *)0xa;
    local_20 = 0;
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar11 = DAT_00ab5574 >> 0x10;
    do {
      uVar11 = uVar11 % 10;
      local_20 = local_20 + 1;
      LOCK();
      iVar7 = *(int *)(&DAT_00ab7750 + uVar11 * 4);
      if (iVar7 == 0xc32d) {
        *(int *)(&DAT_00ab7750 + uVar11 * 4) = -0xc32e;
        iVar7 = 0xc32d;
      }
      UNLOCK();
      if (iVar7 == 0xc32d) {
        puVar12 = &DAT_00a2a228 + uVar11 * 0x5000;
        goto LAB_008572d9;
      }
      uVar11 = uVar11 + 1;
    } while (local_20 < 10);
    puVar12 = (undefined *)0x0;
LAB_008572d9:
    if (puVar12 != (undefined *)0x0) goto LAB_00857388;
    local_24 = GetLastError();
    uVar11 = 0;
    do {
      uVar11 = uVar11 + 1;
      puVar12 = VirtualAlloc((LPVOID)0x0,uVar6,0x1000,0x40);
      if (puVar12 != (undefined *)0x0) goto LAB_00857313;
      Sleep(0);
    } while (uVar11 < 0x11);
    puVar12 = (undefined *)0x0;
LAB_00857313:
    SetLastError(local_24);
  } while (puVar12 == (undefined *)0x0);
  uVar4 = 0;
  for (uVar11 = 0xebe001 - uVar6; uVar11 != 0; uVar11 = uVar11 >> 0x10) {
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar4 = uVar4 << 0x10 | DAT_00ab5574 >> 0x10;
  }
  puVar5 = (undefined4 *)((uint)(puVar12 + 3) & 0xfffffffc);
  uVar11 = uVar6 >> 2;
  if (uVar11 != 0) {
    iVar7 = (uVar4 % (0xebe001 - uVar6) + 0x400003 & 0xfffffffc) - (int)puVar5;
    do {
      *puVar5 = *(undefined4 *)(iVar7 + (int)puVar5);
      puVar5 = puVar5 + 1;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
LAB_00857388:
  local_20 = *unaff_retaddr >> 3 & 0xfffffff;
  local_1c = (byte *)((*unaff_retaddr >> 1 & 3) + 4 + (int)unaff_retaddr);
  local_38 = (uint *)(local_1c + local_20);
  local_10 = local_1c + -0x400000;
  uVar11 = 0;
  for (uVar6 = 0x5001 - local_20; uVar6 != 0; uVar6 = uVar6 >> 0x10) {
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar11 = uVar11 << 0x10 | DAT_00ab5574 >> 0x10;
  }
  local_18 = puVar12 + uVar11 % (0x5001 - local_20);
  local_9 = 0;
  puVar10 = local_38;
  if (local_20 != 0) {
    local_48 = 0;
    local_44 = 0;
    local_2c = 0;
    uVar6 = 0;
    if ((local_38[1] & 0xfffffff) != 0) {
      do {
        iVar7 = *(byte *)((*local_38 & 0xfffffff) + 0x400000 + uVar6) + 0x5d178fad;
        uVar11 = iVar7 + local_44;
        lVar2 = (ulonglong)
                ((uVar11 * 0xd140000 | uVar11 * 0x68a0 >> 0x13) ^ (uVar11 >> 0xd | uVar11 * 0x80000)
                ) * 0x5d178fad;
        local_44 = (int)lVar2 + (int)((ulonglong)lVar2 >> 0x20);
        local_48 = local_48 + iVar7 + local_44;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (local_38[1] & 0xfffffff));
    }
    uVar6 = 0;
    do {
      local_40[uVar6] = *(byte *)((int)&local_48 + (uVar6 & 7));
      uVar6 = uVar6 + 1;
    } while (uVar6 < 6);
    local_40[0] = local_40[0] | 1;
    local_40[2] = local_40[2] | 1;
    local_40[4] = local_40[4] | 1;
    local_40[5] = local_40[5] | 1;
    local_24 = local_20 - 1;
    if (local_24 != 0) {
      local_14 = local_1c + local_24;
      local_34 = (int)local_18 - (int)local_1c;
      do {
        bVar3 = *local_14;
        if ((local_24 & 1) == 0) {
          uVar6 = (uint)local_40[1];
          local_a = (bVar3 ^ local_40[1]) & 1;
          if (local_a == 0) {
            uVar11 = (uint)(byte)((bVar3 ^ local_40[1]) >> 1);
          }
          else {
            uVar11 = (uint)(byte)((local_40[0] ^ local_40[1]) >> 1) ^ (int)(bVar3 ^ 0x100) >> 1;
          }
          uVar4 = (uint)local_14[-1];
          if (((uVar4 ^ uVar11) & 1) == 0) {
            bVar9 = local_40[0];
            if (local_a == 0) goto LAB_008577ae;
LAB_008577a0:
            uVar6 = (bVar9 ^ uVar6) >> 1 ^ (int)(bVar3 ^ 0x100) >> 1;
            goto LAB_008577b4;
          }
          bVar9 = local_40[4];
          if (local_a == 0) {
            uVar6 = (uint)(byte)((bVar3 ^ local_40[1]) >> 1);
          }
          else {
            uVar6 = (uint)(byte)((local_40[0] ^ local_40[1]) >> 1) ^ (int)(bVar3 ^ 0x100) >> 1;
          }
LAB_0085771a:
          bVar3 = bVar9 >> 1 ^ 0x80 ^ (byte)((int)(uVar4 ^ uVar6) >> 1);
        }
        else {
          uVar6 = (uint)local_40[3];
          local_a = (bVar3 ^ local_40[3]) & 1;
          if (local_a == 0) {
            uVar11 = (uint)(byte)((bVar3 ^ local_40[3]) >> 1);
          }
          else {
            uVar11 = (uint)(byte)((local_40[2] ^ local_40[3]) >> 1) ^ (int)(bVar3 ^ 0x100) >> 1;
          }
          uVar4 = (uint)local_14[-1];
          if (((uVar4 ^ uVar11) & 1) != 0) {
            bVar9 = local_40[5];
            if (local_a == 0) {
              uVar6 = (uint)(byte)((bVar3 ^ local_40[3]) >> 1);
            }
            else {
              uVar6 = (uint)(byte)((local_40[2] ^ local_40[3]) >> 1) ^ (int)(bVar3 ^ 0x100) >> 1;
            }
            goto LAB_0085771a;
          }
          bVar9 = local_40[2];
          if (local_a != 0) goto LAB_008577a0;
LAB_008577ae:
          uVar6 = (bVar3 ^ uVar6) >> 1;
LAB_008577b4:
          bVar3 = (byte)((int)(uVar4 ^ uVar6) >> 1);
        }
        local_9 = local_9 ^ bVar3;
        local_24 = local_24 - 1;
        local_14[local_34] = bVar3;
        local_14 = local_14 + -1;
      } while (local_24 != 0);
    }
    bVar3 = *local_1c;
    uVar6 = (uint)bVar3;
    bVar9 = (bVar3 ^ local_40[1]) & 1;
    if (bVar9 == 0) {
      uVar11 = (uint)(byte)((local_40[1] ^ bVar3) >> 1);
    }
    else {
      uVar11 = (uint)(byte)((local_40[0] ^ local_40[1]) >> 1) ^ (int)(uVar6 ^ 0x100) >> 1;
    }
    if ((uVar11 & 1) == 0) {
      if (bVar9 == 0) {
        uVar6 = (uint)(byte)((local_40[1] ^ bVar3) >> 1);
      }
      else {
        uVar6 = (uint)(byte)((local_40[0] ^ local_40[1]) >> 1) ^ (int)(uVar6 ^ 0x100) >> 1;
      }
    }
    else {
      if (bVar9 == 0) {
        uVar6 = (uint)(byte)((local_40[1] ^ bVar3) >> 1);
      }
      else {
        uVar6 = (uint)(byte)((local_40[0] ^ local_40[1]) >> 1) ^ (int)(uVar6 ^ 0x100) >> 1;
      }
      uVar6 = local_40[4] ^ uVar6 ^ 0x100;
    }
    bVar3 = (byte)((int)uVar6 >> 1);
    local_9 = local_9 ^ bVar3;
    *local_18 = bVar3;
    puVar10 = local_38;
  }
  if (local_9 == (byte)puVar10[2]) {
    iVar7 = (int)local_1c - (int)local_18;
    local_68 = param_2;
    if (iVar7 != 0) {
      iVar8 = 0x1119b;
      uVar6 = 0;
      do {
        uVar11 = (int)(iVar8 + uVar6) / 2;
        if (local_10 < (byte *)(*(uint *)(&DAT_009d8c6c + uVar11 * 4) & 0xfffffff)) {
          iVar8 = uVar11 - 1;
          uVar11 = uVar6;
        }
        else {
          if (local_10 <= (byte *)(*(uint *)(&DAT_009d8c6c + uVar11 * 4) & 0xfffffff)) break;
          uVar11 = uVar11 + 1;
        }
        uVar6 = uVar11;
      } while ((int)uVar11 <= iVar8);
      do {
        if (0x1119b < uVar11) break;
        uVar6 = *(uint *)(&DAT_009d8c6c + uVar11 * 4);
        if (local_10 + local_20 <= (byte *)(uVar6 & 0xfffffff)) break;
        pbVar1 = (byte *)(uVar6 & 0xfffffff) + (int)(local_18 + (0x400000 - (int)local_1c));
        uVar4 = (int)(uVar6 << 2) >> 0x1e & 3;
        if (uVar4 == 1) {
          iVar8 = -iVar7;
        }
        else {
          iVar8 = iVar7;
          if ((uVar4 != 2) && (iVar8 = 0, uVar4 == 3)) {
            iVar8 = 0;
          }
        }
        if (((int)uVar6 >> 0x1e & 3U) == 2) {
          *(int *)pbVar1 = *(int *)pbVar1 + iVar8;
        }
        uVar11 = uVar11 + 1;
      } while( true );
    }
  }
  else {
    local_68 = FUN_0045227a();
    *(undefined1 **)(local_28 + 8) = &LAB_0096d98d;
    puVar5 = (undefined4 *)((uint)(local_28 + 0xc) & 0xfffffffc);
    local_68 = local_68 & 0xfffff000;
    uVar6 = (int)puVar5 + 0xfff;
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    for (; puVar5 < (undefined4 *)(uVar6 & 0xfffff000); puVar5 = puVar5 + 1) {
      *puVar5 = 0;
    }
    local_18 = &LAB_0096d98d;
  }
  *(byte **)(local_28 + 8) = local_18;
  return CONCAT44(local_68,in_EAX);
}

