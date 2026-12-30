// FUN_00464290 at 00464290

void FUN_00464290(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 uVar9;
  undefined4 extraout_ECX_08;
  bool bVar10;
  int local_a4;
  undefined **local_a0;
  int local_9c;
  undefined1 auStack_98 [4];
  int iStack_94;
  int local_90;
  undefined1 local_8c [4];
  int *piStack_88;
  float local_84;
  float local_80;
  float fStack_7c;
  float local_74;
  float local_70;
  float fStack_6c;
  undefined *local_64;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_a4;
  *(undefined4 *)(param_1 + 0xc) = 1;
  puVar3 = (undefined4 *)FUN_0040e148(*(int *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x4c) = *puVar3;
  bVar10 = DAT_007a0984 == 0;
  *(undefined4 *)(param_1 + 0x50) = puVar3[1];
  *(undefined4 *)(param_1 + 0x54) = puVar3[2];
  uVar9 = extraout_ECX;
  if (bVar10) {
    piVar4 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(0x118,0x10,0,0,piVar4);
    if (puVar3 == (undefined4 *)0x0) {
      DAT_007a0988 = (undefined4 *)0x0;
      uVar9 = extraout_ECX_00;
    }
    else {
      DAT_007a0988 = FUN_00463d60(puVar3);
      uVar9 = extraout_ECX_01;
    }
  }
  if (*(int *)(DAT_007a08e8 + 0x78) != 0) {
    local_a4 = 0;
    do {
      local_a4 = local_a4 + 1;
      FUN_00570730(uVar9,local_50,"skid%d");
      local_74 = -NAN;
      local_70 = -NAN;
      bVar10 = FUN_0052e7d0(*(int *)(DAT_007a08e8 + 0x78));
      uVar9 = extraout_ECX_02;
      if (CONCAT31(extraout_var,bVar10) != 0) {
        FUN_0047f439();
        uVar9 = extraout_ECX_03;
      }
    } while (local_a4 < 6);
    local_a4 = 0;
    do {
      local_a4 = local_a4 + 1;
      FUN_00570730(uVar9,local_50,"metal_skid%d");
      local_84 = -NAN;
      local_80 = -NAN;
      bVar10 = FUN_0052e7d0(*(int *)(DAT_007a08e8 + 0x78));
      uVar9 = extraout_ECX_04;
      if (CONCAT31(extraout_var_00,bVar10) != 0) {
        FUN_0047f439();
        uVar9 = extraout_ECX_05;
      }
    } while (local_a4 < 4);
  }
  local_9c = 0xcc - param_1;
  piVar4 = (int *)(param_1 + 0xdc);
  local_a4 = 4;
  do {
    FUN_00628740(DAT_007a0f48,piVar4 + 0x15);
    uVar7 = *(uint *)(*(int *)((int)piVar4 + *(int *)(*(int *)(param_1 + 8) + 0x214) + local_9c) +
                     0xcc);
    if (uVar7 < 4) {
      piVar5 = (int *)(*(int *)(*(int *)(param_1 + 8) + 0x1a8) + 0x1008 + uVar7 * 4);
    }
    else {
      piVar5 = &DAT_007bd968;
    }
    local_90 = *piVar5;
    if (local_90 != 0) {
      FUN_0056f0c0();
    }
    local_a0 = *(undefined ***)(local_90 + 8);
    if (local_a0 != (undefined **)0x0) {
      FUN_0056f0c0();
    }
    local_64 = local_a0[0xf];
    if (piVar4[0x15] != 0) {
      FUN_00431f9e();
      FUN_005b6eb0((int)local_8c,0);
      FUN_0042a282((int)local_8c);
      *(float *)(piVar4[0x15] + 0x164) = (float)local_64 * 100.0 * 0.45;
      *(float *)(piVar4[0x15] + 0x15c) = (float)local_a0[0x12] * 100.0 - 4.0;
    }
    if (*(int *)(DAT_007a08e8 + 0x78) != 0) {
      if (*(int *)(param_1 + 0x110) - *(int *)(param_1 + 0x10c) >> 3 != 0) {
        FUN_004010f2();
        iVar6 = FUN_0052e9b0();
        *piVar4 = iVar6;
      }
      if ((int *)*piVar4 != (int *)0x0) {
        (**(code **)(*(int *)*piVar4 + 0x3c))(1);
        FUN_00431f9e();
        FUN_005b6eb0((int)&local_9c,0);
        FUN_0042a282((int)&local_9c);
        (**(code **)(*(int *)*piVar4 + 0x10))();
        (**(code **)(*(int *)*piVar4 + 0x40))(0x447a0000);
        (**(code **)(*(int *)*piVar4 + 0x30))(0);
        (**(code **)(*(int *)*piVar4 + 0x78))(0xd);
      }
    }
    *(undefined4 *)
     (*(int *)((int)piVar4 + *(int *)(*(int *)(param_1 + 8) + 0x214) + local_9c) + 0x210) = 1;
    FUN_0056f0d0();
    FUN_0056f0d0();
    piVar4 = piVar4 + 1;
    local_a4 = local_a4 + -1;
  } while (local_a4 != 0);
  iVar6 = 0;
  if (*(int *)(DAT_007a08e8 + 0x78) != 0) {
    piVar4 = (int *)FUN_0052ea30();
    *(int **)(param_1 + 300) = piVar4;
    uVar9 = extraout_ECX_06;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x3c))(1);
      FUN_005b6eb0(*(int *)(param_1 + 8) + 0x14,0);
      (**(code **)(**(int **)(param_1 + 300) + 0x40))(0x447a0000);
      (**(code **)(**(int **)(param_1 + 300) + 0x30))(0);
      (**(code **)(**(int **)(param_1 + 300) + 0x78))(0xd);
      (**(code **)(**(int **)(param_1 + 300) + 0x10))();
      uVar9 = extraout_ECX_07;
    }
    local_a0 = &PTR_s_colsmall_00774e40;
    local_a4 = 3;
    do {
      uVar7 = 0;
      do {
        uVar7 = uVar7 + 1;
        FUN_00570730(uVar9,local_50,"%s%d");
        FUN_0052e7d0(*(int *)(DAT_007a08e8 + 0x78));
        uVar9 = extraout_ECX_08;
      } while (uVar7 < 8);
      local_a0 = local_a0 + 1;
      local_a4 = local_a4 + -1;
      iVar6 = local_a4;
    } while (local_a4 != 0);
  }
  local_a4 = iVar6;
  FUN_0042b278(auStack_98);
  if (iStack_94 != 0) {
    piVar4 = *(int **)(iStack_94 + 300);
    piStack_88 = piVar4;
    if (piVar4 != (int *)0x0) {
      FUN_0056f0c0();
      (**(code **)(*piVar4 + 8))(&local_84,&local_74);
      puVar8 = (uint *)piVar4[4];
      *(float *)(param_1 + 0x80) = (local_74 + local_84) * 0.5;
      *(float *)(param_1 + 0x84) = (local_70 + local_80) * 0.5;
      *(float *)(param_1 + 0x88) = (fStack_6c + fStack_7c) * 0.5;
      puVar8 = FUN_006b94b0(puVar8,"TWIN");
      if (puVar8 != (uint *)0x0) {
        *(float *)(param_1 + 0x80) = local_84 + 10.0;
      }
      fVar1 = *(float *)(iStack_94 + 0x38);
      fVar2 = *(float *)(iStack_94 + 0x58);
      *(float *)(param_1 + 0x84) = *(float *)(iStack_94 + 0x48) + *(float *)(param_1 + 0x84);
      *(float *)(param_1 + 0x80) = fVar1 + *(float *)(param_1 + 0x80);
      *(float *)(param_1 + 0x88) = (fVar2 - 25.0) + *(float *)(param_1 + 0x88);
    }
    FUN_0042a1e1((int)local_8c);
  }
  DAT_007a0984 = DAT_007a0984 + 1;
  FUN_0042a282((int)auStack_98);
  __security_check_cookie(local_c ^ (uint)&local_a4);
  return;
}

