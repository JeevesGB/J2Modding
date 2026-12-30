// FUN_00590120 at 00590120

void FUN_00590120(void)

{
  int iVar1;
  longlong lVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  short *psVar11;
  int iVar12;
  int unaff_ESI;
  short *psVar13;
  bool bVar14;
  int local_1c;
  undefined4 local_18;
  int local_14;
  uint local_10;
  int *local_c [2];
  
  if (*(undefined4 **)(unaff_ESI + 0x10) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_ESI + 0x10) = 0;
  }
  if (DAT_007a0be0 == 0) {
    FUN_005737c0();
  }
  puVar3 = FUN_00573720();
  lVar2 = (ulonglong)(uint)((*(int *)(unaff_ESI + 0x18) - *(int *)(unaff_ESI + 0x14)) / 0x28) * 0x88
  ;
  iVar4 = FUN_0056e300(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,0x10,0,0,
                       (undefined4 *)(puVar3 + 8));
  iVar9 = *(int *)(unaff_ESI + 0x18) - *(int *)(unaff_ESI + 0x14);
  iVar12 = iVar9 >> 0x1f;
  local_c[0] = (int *)0x0;
  if (iVar9 / 0x28 + iVar12 != iVar12) {
    local_14 = 0;
    psVar13 = (short *)(iVar4 + 8);
    do {
      piVar5 = (int *)(*(int *)(unaff_ESI + 0x14) + local_14);
      *(int *)(psVar13 + -4) = *piVar5;
      if ((undefined4 *)piVar5[1] != (undefined4 *)0x0) {
        *(undefined4 *)piVar5[1] = 0;
      }
      if ((uint)(piVar5[7] - piVar5[6] >> 2) < 0x41) {
        uVar10 = piVar5[7] - piVar5[6] >> 2;
      }
      else {
        uVar10 = 0x40;
      }
      *(uint *)(psVar13 + -2) = uVar10;
      iVar12 = *piVar5;
      if ((((iVar12 == -0xffff) || (iVar12 == -0x10000)) || (iVar12 == -0x1ffff)) ||
         (iVar12 == -0x20000)) {
        *psVar13 = 0x3d;
        psVar13[1] = 0x3e;
      }
      else {
        uVar6 = 0;
        psVar11 = psVar13;
        if (uVar10 != 0) {
          do {
            *psVar11 = (short)uVar6 + 1;
            uVar6 = uVar6 + 1;
            psVar11 = psVar11 + 1;
          } while (uVar6 < uVar10);
        }
      }
      local_14 = local_14 + 0x28;
      local_c[0] = (int *)((int)local_c[0] + 1);
      psVar13 = psVar13 + 0x44;
    } while (local_c[0] < (int *)((*(int *)(unaff_ESI + 0x18) - *(int *)(unaff_ESI + 0x14)) / 0x28))
    ;
  }
  iVar12 = 0;
  local_1c = 0;
  local_18 = 0;
  switch(*(undefined4 *)(unaff_ESI + 0x28)) {
  case 0:
    if (DAT_007a0be0 == 0) {
      FUN_005737c0();
    }
    puVar3 = FUN_00573720();
    lVar2 = (ulonglong)*(uint *)(unaff_ESI + 0x2c) * 8;
    iVar12 = FUN_0056e300(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,0x10,0,0,
                          (undefined4 *)(puVar3 + 8));
    uVar10 = 0;
    if (*(int *)(unaff_ESI + 0x2c) != 0) {
      iVar9 = 0;
      do {
        iVar1 = *(int *)(unaff_ESI + 0x30);
        *(undefined4 *)(iVar12 + uVar10 * 8) = *(undefined4 *)(iVar1 + 4 + iVar9);
        *(undefined4 *)(iVar12 + 4 + uVar10 * 8) = *(undefined4 *)(iVar1 + 8 + iVar9);
        uVar10 = uVar10 + 1;
        iVar9 = iVar9 + 0x48;
      } while (uVar10 < *(uint *)(unaff_ESI + 0x2c));
    }
    iVar9 = Ordinal_5281(0,*(undefined4 *)(unaff_ESI + 0x2c),iVar12,
                         (*(int *)(unaff_ESI + 0x18) - *(int *)(unaff_ESI + 0x14)) / 0x28,iVar4,
                         &local_1c,0,0);
    break;
  case 1:
    iVar9 = Ordinal_5286(0,*(undefined4 *)(unaff_ESI + 0x38),*(undefined4 *)(unaff_ESI + 0x3c),
                         *(undefined4 *)(unaff_ESI + 0xc),
                         (*(int *)(unaff_ESI + 0x18) - *(int *)(unaff_ESI + 0x14)) / 0x28,iVar4,
                         &local_1c,&local_18);
    break;
  case 2:
    iVar9 = Ordinal_5284(0,*(undefined4 *)(unaff_ESI + 0x80),*(undefined4 *)(unaff_ESI + 0xc),
                         (*(int *)(unaff_ESI + 0x18) - *(int *)(unaff_ESI + 0x14)) / 0x28,iVar4,
                         &local_1c,&local_18);
    break;
  case 3:
    iVar9 = Ordinal_5285(0,*(undefined4 *)(unaff_ESI + 0x88),*(undefined4 *)(unaff_ESI + 0x8c),
                         *(undefined4 *)(unaff_ESI + 0xc),
                         (*(int *)(unaff_ESI + 0x18) - *(int *)(unaff_ESI + 0x14)) / 0x28,iVar4,
                         &local_1c,&local_18);
    break;
  default:
    goto switchD_0059027c_default;
  }
  if (iVar9 != 0) {
    bVar14 = DAT_007a0b9c != 0;
    if (bVar14) {
      EnterCriticalSection(DAT_007abfa0);
    }
    local_10 = (uint)bVar14;
    if (iVar4 == 0) {
      if (local_10 != 0) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    else {
      bVar14 = DAT_007a0b9c != 0;
      if (bVar14) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar7 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar7,(int *)local_c,iVar4);
      if (bVar14) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_c[0] + 0x30))(iVar4);
      FUN_00574ba0();
      if (local_10 != 0) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    if (iVar9 == 0x3e5) {
      *(undefined4 *)(unaff_ESI + 8) = 0;
      return;
    }
    FUN_004320d2();
    *(undefined4 *)(unaff_ESI + 8) = 1;
    return;
  }
switchD_0059027c_default:
  bVar14 = DAT_007a0b9c != 0;
  if (bVar14) {
    EnterCriticalSection(DAT_007abfa0);
  }
  local_10 = (uint)bVar14;
  if (iVar4 == 0) {
    if (local_10 != 0) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  else {
    bVar14 = DAT_007a0b9c != 0;
    if (bVar14) {
      EnterCriticalSection(DAT_007abfa0);
    }
    puVar7 = FUN_0057c460();
    FUN_00571cb0((void *)*puVar7,(int *)local_c,iVar4);
    if (bVar14) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    (**(code **)(*local_c[0] + 0x30))(iVar4);
    FUN_00574ba0();
    if (local_10 != 0) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  if (local_1c != 0) {
    if (DAT_007a0be0 == 0) {
      FUN_005737c0();
    }
    puVar3 = FUN_00573720();
    uVar8 = FUN_0056e300(local_1c,0x10,0,0,(undefined4 *)(puVar3 + 8));
    *(undefined4 *)(*(int *)(unaff_ESI + 0x90) + 0xdc) = uVar8;
    if (*(int *)(unaff_ESI + 0x28) == 0) {
      iVar4 = Ordinal_5281(0,*(undefined4 *)(unaff_ESI + 0x2c),iVar12,
                           (*(int *)(unaff_ESI + 0x18) - *(int *)(unaff_ESI + 0x14)) / 0x28,iVar4,
                           &local_1c,*(undefined4 *)(*(int *)(unaff_ESI + 0x90) + 0xdc),
                           *(int *)(unaff_ESI + 0x90) + 0xbc);
    }
    else {
      iVar4 = Ordinal_5256(local_18,*(undefined4 *)(*(int *)(unaff_ESI + 0x90) + 0xdc),local_1c,0,
                           *(int *)(unaff_ESI + 0x90) + 0xbc);
    }
    if (iVar4 == 0x3e5) {
      *(undefined4 *)(unaff_ESI + 0x24) = 1;
    }
    else {
      FUN_0056e3b0(*(int *)(*(int *)(unaff_ESI + 0x90) + 0xdc));
      *(undefined4 *)(*(int *)(unaff_ESI + 0x90) + 0xdc) = 0;
      FUN_004320d2();
      if (iVar4 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        local_c[0] = (int *)0x1;
        FUN_004320d2();
        piVar5 = local_c[0];
      }
      *(int **)(unaff_ESI + 8) = piVar5;
    }
  }
  if (iVar12 != 0) {
    FUN_0056e3b0(iVar12);
  }
  return;
}

