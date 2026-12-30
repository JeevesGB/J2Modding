// FUN_00884950 at 00884950

undefined4 __fastcall FUN_00884950(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined8 uVar10;
  uint uVar11;
  int local_28;
  int local_24;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  local_28 = 0;
  local_24 = 0;
  local_8 = 0;
  if ((*(int *)(param_1 + 0x24) != 0) &&
     (local_8 = FUN_00889e93(*(undefined4 *)(param_1 + 4)), local_8 < *(uint *)(param_1 + 0x24))) {
    piVar4 = *(int **)(param_1 + 0xca8 + local_8 * 4);
    local_28 = *piVar4;
    local_24 = piVar4[1];
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  local_c = 0;
  local_1c = FUN_009a4bd8(*(undefined1 *)(DAT_00a7900c + 0x6b8),0,0x32,&local_c,&local_18);
  if (local_1c == 0) {
    iVar3 = FUN_00543191(local_c);
    if (iVar3 != 0) {
      local_14 = 0;
      local_1c = FUN_00538ebc(local_18,0,iVar3,local_c,&local_14,0);
      if (local_1c == 0) {
        local_10 = 0;
        puVar6 = (undefined4 *)(iVar3 + 8);
        while( true ) {
          uVar7 = local_14;
          if (0x31 < local_14) {
            uVar7 = 0x32;
          }
          if (uVar7 <= local_10) break;
          if (((puVar6[-1] & 0xf0000000) != 0xe0000000) &&
             ((puVar6[-2] != *(int *)(DAT_00a7900c + 0x6b0) ||
              (puVar6[-1] != *(uint *)(DAT_00a7900c + 0x6b4))))) {
            puVar1 = (undefined4 *)(*(int *)(param_1 + 0x24) * 0x40 + 0x28 + param_1);
            puVar1[10] = puVar6[3] + -1;
            *puVar1 = puVar6[-2];
            puVar1[1] = puVar6[-1];
            puVar1[0xb] = *puVar6;
            puVar1[9] = puVar6[1];
            uVar10 = __allmul(puVar6[2] + 0xf422c080,(0xbdd3f7f < (uint)puVar6[2]) + '\x02',
                              &DAT_00989680,0);
            *(undefined8 *)(puVar1 + 7) = uVar10;
            FID_conflict__StringCchCopyA_12(puVar1 + 2,0x10,puVar6 + 4);
            *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
          }
          local_10 = local_10 + 1;
          puVar6 = puVar6 + 0xc;
        }
      }
      FUN_005431b5(iVar3);
    }
    Ordinal_5251(local_18);
  }
  uVar8 = 0;
  FUN_008843a0();
  uVar7 = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    piVar4 = (int *)(param_1 + 0xca8);
    iVar3 = param_1 + 0x28;
    do {
      *piVar4 = iVar3;
      uVar7 = uVar7 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + 0x40;
    } while (uVar7 < *(uint *)(param_1 + 0x24));
  }
  puVar6 = (undefined4 *)(param_1 + 0xca8);
  qsort(puVar6,*(size_t *)(param_1 + 0x24),4,FUN_00883d6e);
  FUN_008b71ee(*(undefined4 *)(param_1 + 4),0,*(undefined4 *)(param_1 + 0x24));
  FUN_00942c3e(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0x24) != 0);
  if (local_1c == 0x3e5) {
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x14),0);
    bVar9 = true;
    uVar5 = *(undefined4 *)(param_1 + 0x18);
  }
  else {
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x18),0);
    bVar9 = *(int *)(param_1 + 0x24) == 0;
    uVar5 = *(undefined4 *)(param_1 + 0x14);
  }
  FUN_00942c3e(uVar5,bVar9);
  FUN_008847c0();
  uVar11 = local_8;
  uVar7 = *(uint *)(param_1 + 0x24);
  if (uVar7 <= local_8) {
    local_8 = uVar7 - 1;
  }
  uVar2 = local_8;
  if (((local_24 != 0) || (local_28 != 0)) && (uVar7 != 0)) {
    do {
      if ((local_28 == *(int *)*puVar6) && (uVar2 = uVar8, local_24 == ((int *)*puVar6)[1])) break;
      uVar8 = uVar8 + 1;
      puVar6 = puVar6 + 1;
      uVar2 = local_8;
    } while (uVar8 < *(uint *)(param_1 + 0x24));
  }
  local_8 = uVar2;
  FUN_00953367(*(undefined4 *)(param_1 + 4),local_8);
  uVar7 = local_8;
  uVar5 = FUN_0093eb98(*(undefined4 *)(param_1 + 4));
  FUN_0087beeb(uVar5,uVar7,uVar11);
  return 0;
}

