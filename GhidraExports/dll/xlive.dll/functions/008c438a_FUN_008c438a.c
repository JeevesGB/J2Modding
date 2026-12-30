// FUN_008c438a at 008c438a

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_008c438a(int *param_1)

{
  short *psVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 uVar7;
  ushort *puVar8;
  ushort *puVar9;
  bool bVar10;
  undefined4 uStack_2a98c;
  undefined4 uStack_2a988;
  undefined4 uStack_2a984;
  undefined4 uStack_2a980;
  int *piStack_2a97c;
  uint uStack_2a978;
  int iStack_2a974;
  undefined4 uStack_2a970;
  uint uStack_2a96c;
  undefined1 auStack_2a968 [3260];
  ushort auStack_29cac [82370];
  undefined1 local_1928 [6144];
  undefined2 local_128;
  undefined1 local_126 [226];
  undefined2 local_44;
  undefined1 local_42 [58];
  uint local_8;
  
  iVar5 = DAT_00a7b3a0;
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iStack_2a974 = 0;
  piStack_2a97c = param_1;
  psVar1 = (short *)(DAT_00a7b3a0 + 0xe0);
  if (*psVar1 == 0) {
    iVar3 = FUN_0097034e(&iStack_2a974);
  }
  else {
    iVar3 = FUN_0053fd3d(psVar1,DAT_00a7b3a0 + 0x1c4,&iStack_2a974);
  }
  if (((-1 < iVar3) && (iStack_2a974 != 0)) && (iVar3 = FUN_00975d6d(local_1928), -1 < iVar3)) {
    uStack_2a96c = FUN_005440a4();
    local_44 = 0;
    memset(local_42,0,0x3a);
    iVar3 = FUN_009768e5(uStack_2a96c,local_1928,&local_44);
    if (-1 < iVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_0096f929(&local_44,uStack_2a96c);
    }
  }
  iVar4 = FUN_008c3a5b();
  if ((iVar4 != 0) && (iVar4 = FUN_008c0a3d(&uStack_2a96c), iVar4 == 0)) {
    uStack_2a970 = 0;
    iVar3 = FUN_0053fd3d(psVar1,iVar5 + 0x1c4,&uStack_2a970);
    if (-1 < iVar3) {
      local_128 = 0;
      memset(local_126,0,0xe2);
      iVar3 = FUN_00976636(&local_128);
      if (iVar3 < 0) {
        if (iVar3 != -0x7feabfe9) {
          iVar3 = FID_conflict__StringCchCopyW_12(&local_128,0x72,psVar1);
        }
        if (iVar3 < 0) goto LAB_008c4511;
      }
      iVar3 = FUN_008c3d6a(&local_128);
    }
  }
LAB_008c4511:
  iVar5 = FUN_008c3a5b();
  if ((iVar5 != 0) && (-1 < iVar3)) {
    uStack_2a984 = 0;
    uStack_2a980 = 0;
    uStack_2a988 = 0x10000;
    uStack_2a98c = 0x1076c;
    uStack_2a96c = 0x32;
    uStack_2a970 = 0;
    iVar3 = Ordinal_5361(0,2,&uStack_2a98c,auStack_2a968,&uStack_2a96c,0);
    if ((-1 < iVar3) && (uStack_2a978 = 0, uStack_2a96c != 0)) {
      puVar9 = auStack_29cac;
      do {
        puVar8 = &DAT_0044daf4;
        puVar6 = puVar9;
        do {
          uVar2 = *puVar6;
          bVar10 = uVar2 < *puVar8;
          if (uVar2 != *puVar8) {
LAB_008c45c4:
            iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            goto LAB_008c45c9;
          }
          if (uVar2 == 0) break;
          uVar2 = puVar6[1];
          bVar10 = uVar2 < puVar8[1];
          if (uVar2 != puVar8[1]) goto LAB_008c45c4;
          puVar6 = puVar6 + 2;
          puVar8 = puVar8 + 2;
        } while (uVar2 != 0);
        iVar5 = 0;
LAB_008c45c9:
        if (iVar5 == 0) {
          uStack_2a970 = 1;
          break;
        }
        uStack_2a978 = uStack_2a978 + 1;
        puVar9 = puVar9 + 0x690;
      } while (uStack_2a978 < uStack_2a96c);
    }
    *(undefined4 *)(DAT_00a7b3a0 + 0x98) = uStack_2a970;
  }
  iVar5 = *piStack_2a97c;
  *piStack_2a97c = 0;
  FUN_005430c2(piStack_2a97c);
  if (iVar5 != 0) {
    if (iVar3 < 0) {
      uVar7 = 0x65b;
    }
    else {
      uVar7 = 0;
    }
    FUN_00538718(iVar5,uVar7,iVar3,0);
  }
  FUN_0045228a();
  return;
}

