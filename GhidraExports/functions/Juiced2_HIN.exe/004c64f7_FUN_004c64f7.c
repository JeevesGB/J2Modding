// FUN_004c64f7 at 004c64f7

void FUN_004c64f7(void)

{
  int *piVar1;
  undefined4 *extraout_ECX;
  int iVar2;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  undefined4 extraout_EDX_02;
  uint extraout_EDX_03;
  uint extraout_EDX_04;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint local_2ac [6];
  uint local_294 [90];
  uint local_12c [5];
  undefined4 uStack_118;
  uint local_10c [4];
  uint local_fc;
  undefined4 uStack_f8;
  uint local_ec [49];
  undefined4 *local_28;
  int local_24;
  int local_20;
  uint local_1c [6];
  
  FUN_004010a1();
  if (DAT_007a9548 != 0) {
    if (*(int *)(DAT_007a9548 + 0x178) == 0) {
      FUN_00584430();
    }
    else {
      FUN_004c6968(extraout_ECX);
      if (DAT_007a09f4 == 0) {
        local_1c[0] = 0;
        local_1c[2] = FUN_004c32e9();
        local_1c[3] = 1;
        piVar1 = (int *)FUN_00516b31(-1);
        local_1c[4] = *piVar1;
        local_1c[5] = *piVar1 >> 0x1f;
        puVar4 = local_1c;
        puVar5 = local_2ac;
        for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        local_1c[0] = 0;
        local_1c[2] = FUN_004c32e9();
        local_1c[4] = DAT_007988ec;
        local_1c[3] = 1;
        local_1c[5] = DAT_007988ec >> 0x1f;
        puVar4 = local_1c;
        puVar5 = local_294;
        for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        local_12c[0] = FUN_004c32e9();
        local_1c[3] = 1;
        local_1c[4] = 0;
        local_1c[5] = 0;
        local_12c[1] = 1;
        local_12c[2] = 0;
        local_12c[3] = 0;
        local_1c[2] = local_12c[0];
        local_12c[4] = FUN_004c32e9();
        local_1c[3] = 1;
        uStack_118 = 1;
        local_1c[2] = local_12c[4];
        local_1c[2] = FUN_004c32e9();
        iVar8 = 3;
        iVar2 = 2;
        uVar7 = 100;
        puVar4 = local_10c;
        uVar6 = 2;
        uVar3 = extraout_EDX_04;
      }
      else {
        if (DAT_007988e8 == -1) {
          local_1c[0] = 5;
          local_1c[2] = FUN_004c32e9();
          local_1c[4] = 100;
        }
        else {
          local_1c[0] = 0;
          local_1c[2] = FUN_004c32e9();
          local_1c[4] = extraout_EDX + 100;
        }
        local_1c[5] = 0;
        local_1c[3] = 1;
        local_20 = 1;
        puVar4 = local_1c;
        puVar5 = local_2ac;
        for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        if (DAT_007989ec != -1) {
          local_1c[0] = 0;
          local_1c[2] = FUN_004c32e9();
          local_1c[3] = 1;
          local_1c[4] = extraout_EDX_00;
          local_1c[5] = extraout_EDX_00 >> 0x1f;
          puVar4 = local_1c;
          puVar5 = local_294;
          for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
          local_20 = 2;
        }
        if (DAT_007988dc != -1) {
          iVar2 = FUN_004c21ab();
          local_1c[0] = 0;
          local_1c[2] = FUN_004c32e9();
          local_1c[4] = iVar2;
          local_1c[3] = 3;
          local_1c[5] = extraout_EDX_01;
          puVar4 = local_1c;
          puVar5 = local_2ac + local_20 * 6;
          local_20 = local_20 + 1;
          for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
        }
        local_12c[0] = FUN_004c32e9();
        local_12c[2] = DAT_007988e8 + 100;
        local_1c[3] = 1;
        local_12c[1] = 1;
        local_12c[3] = extraout_EDX_02;
        local_1c[2] = local_12c[0];
        local_1c[4] = local_12c[2];
        local_12c[4] = FUN_004c32e9();
        local_1c[3] = 1;
        uStack_118 = 1;
        local_1c[2] = local_12c[4];
        local_10c[0] = FUN_004c32e9();
        local_1c[3] = 1;
        local_10c[1] = 1;
        local_1c[2] = local_10c[0];
        local_fc = FUN_004c32e9();
        local_1c[3] = 1;
        uStack_f8 = 1;
        local_1c[2] = local_fc;
        local_1c[2] = FUN_004c32e9();
        iVar8 = 5;
        puVar4 = local_ec;
        uVar7 = 0x10;
        uVar6 = 3;
        uVar3 = extraout_EDX_03;
        iVar2 = local_20;
      }
      local_1c[3] = 1;
      *puVar4 = local_1c[2];
      puVar4[1] = 1;
      puVar4[2] = uVar3;
      puVar4[3] = uVar3;
      FUN_005844d0(DAT_007a9548,uVar6,uVar7,iVar2,(undefined8 *)local_2ac,iVar8,
                   (undefined8 *)local_12c);
    }
  }
  if (local_24 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_28);
  }
  return;
}

