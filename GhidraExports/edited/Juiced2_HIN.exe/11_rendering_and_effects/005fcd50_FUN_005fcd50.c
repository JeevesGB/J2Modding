// FUN_005fcd50 at 005fcd50

void FUN_005fcd50(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 **ppuVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_c;
  int local_8;
  
  puVar7 = param_2;
  puVar5 = param_1;
  bVar4 = false;
  bVar3 = false;
  if (*(int *)(DAT_007d4710 + 0xd8) != 0) {
    local_1c = DAT_0079c3a8;
    DAT_007af280 = *param_2;
    DAT_007af284 = param_2[1];
    DAT_007af288 = param_2[2];
    local_28 = *param_2;
    local_24 = param_2[1];
    local_20 = param_2[2];
    FUN_005dda90(*(int *)(DAT_007d4710 + 0xd8),&local_28);
  }
  uVar9 = 0x34;
  do {
    iVar6 = *(int *)(uVar9 + puVar5[2]);
    uVar8 = (uint)(*(uint *)(iVar6 + 0x1fc) < *(uint *)(iVar6 + 0x200));
    if (*(uint *)(iVar6 + 0x1fc + uVar8 * 4) < DAT_007698c0) {
      uVar8 = 1 - uVar8;
      *(uint *)(iVar6 + 0x1fc + uVar8 * 4) = DAT_007698c0;
    }
    ppuVar1 = (undefined4 **)(iVar6 + 500 + uVar8 * 4);
    if (ppuVar1 != &param_2) {
      *ppuVar1 = (undefined4 *)0x467a0000;
    }
    iVar6 = *(int *)(uVar9 + puVar5[2]);
    *(undefined4 *)(iVar6 + 0x38) = *puVar7;
    *(undefined4 *)(iVar6 + 0x48) = puVar7[1];
    *(undefined4 *)(iVar6 + 0x58) = puVar7[2];
    FUN_005b64f0();
    uVar9 = uVar9 + 4;
  } while (uVar9 < 0x4c);
  if (*(int *)(puVar5[2] + 0x4c) != 0) {
    FUN_0056e550();
    FUN_0056e7d0();
    if (local_18 == 0) {
      FUN_0056e9a0(0x20);
      iVar6 = local_8 + 8 + local_c;
      *(undefined4 *)(local_c + 0x100030) = 1;
    }
    else {
      iVar6 = local_8 + 0x80020 + local_c;
    }
    local_8 = local_8 + 0x20;
    puVar7 = param_1;
    puVar10 = param_2;
    if (iVar6 != 0) {
      FUN_00694c90((int *)&param_1);
      puVar7 = param_1;
      if ((param_1 == (undefined4 *)0x0) ||
         (iVar6 = FUN_0056f040(*(int *)(param_1[1] + 4) + 4 + (int)param_1), puVar10 = puVar7,
         iVar6 == 0)) {
        puVar10 = (undefined4 *)0x0;
      }
      bVar4 = true;
      bVar3 = true;
      param_2 = puVar10;
      FUN_005fccb0((int *)&param_2,puVar5[2] + 0x50);
    }
    if ((bVar4) && (puVar10 != (undefined4 *)0x0)) {
      piVar2 = (int *)(*(int *)(puVar10[1] + 4) + 4 + (int)puVar10);
      uVar9 = InterlockedDecrement(piVar2 + 1);
      if ((uVar9 & 0x3fff) == 0) {
        if (0x4000 < (uVar9 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if ((bVar3) && (puVar7 != (undefined4 *)0x0)) {
      FUN_0056f130();
    }
    FUN_0056e870();
  }
  return;
}

