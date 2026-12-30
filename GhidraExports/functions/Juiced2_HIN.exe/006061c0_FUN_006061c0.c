// FUN_006061c0 at 006061c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006061c0(int param_1,int *param_2,float *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int unaff_EBX;
  undefined4 *puVar7;
  float fVar8;
  int *piStack_130;
  float fStack_12c;
  int *piStack_128;
  int *piStack_124;
  float fStack_120;
  int aiStack_ec [3];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 auStack_60 [23];
  
  iVar1 = *param_2;
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x20) != 0)) {
    fVar8 = *(float *)(DAT_007d472c + 0x1c);
    *(float *)(iVar1 + 0x8c) = fVar8 - *(float *)(iVar1 + 0x88);
    *(float *)(iVar1 + 0x88) = fVar8;
    if ((*(int *)(DAT_007af28c + 0x44) != 4) && (*(int *)(DAT_007af28c + 0x44) != 3)) {
      *(undefined4 *)(DAT_007af28c + 0x44) = 0;
      FUN_005da930();
    }
    iVar1 = *(int *)(param_1 + 8);
    local_a0 = *(undefined8 *)(iVar1 + 0x18);
    local_98 = *(undefined8 *)(iVar1 + 0x20);
    local_90 = *(undefined8 *)(iVar1 + 0x28);
    fStack_120 = 8.851504e-39;
    FUN_00605d00(param_3,param_1);
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x10))();
    if (iVar1 != 0) {
      piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
      fStack_120 = 0.0;
      piStack_124 = (int *)0x0;
      piStack_128 = (int *)0x2;
      fStack_12c = 0.0;
      piStack_130 = (int *)0x0;
      (**(code **)(*piVar2 + 0xac))(piVar2);
    }
    iVar1 = *(int *)(*param_2 + 0x24);
    if (*(uint *)(iVar1 + 0x1fc) < DAT_007698c0) {
      if (*(uint *)(iVar1 + 0x200) < DAT_007698c0) {
        uVar5 = (uint)(*(uint *)(iVar1 + 0x1fc) < *(uint *)(iVar1 + 0x200));
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 1;
    }
    *(undefined4 *)(DAT_007d472c + 0x120) = *(undefined4 *)(iVar1 + 500 + uVar5 * 4);
    (**(code **)(**(int **)(*param_2 + 0x20) + 0x70))();
    piVar2 = FUN_00600c10();
    iVar1 = *(int *)(*piVar2 + 0x34c98) * 0x1a4 + 0x4a8 + *piVar2;
    uStack_e0 = 0x3f800000;
    uStack_dc = 0;
    uStack_d8 = 0;
    uStack_d4 = 0;
    uStack_d0 = 0;
    uStack_cc = 0x3f800000;
    uStack_c8 = 0;
    uStack_c4 = 0;
    uStack_c0 = 0;
    uStack_bc = 0;
    uStack_b8 = 0x3f800000;
    uStack_b4 = 0;
    uStack_b0 = 0;
    fStack_ac = 0.0;
    fStack_a8 = 0.0;
    fStack_a4 = 1.0;
    piStack_124 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    fStack_120 = 3.58732e-43;
    piStack_128 = (int *)0x606399;
    aiStack_ec[0] = iVar1;
    (**(code **)(*piStack_124 + 0xb0))();
    piStack_130 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    piStack_128 = aiStack_ec;
    fStack_12c = 2.8026e-45;
    (**(code **)(*piStack_130 + 0xb0))();
    puVar3 = (undefined4 *)(iVar1 + 0x30);
    puVar7 = auStack_60;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar3 = (undefined4 *)FUN_005d2410(auStack_60);
    puVar7 = auStack_60;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar2 + 0xb0))(piVar2,3,auStack_60);
    FUN_005d7780(DAT_007af28c);
    FUN_005d7880(extraout_ECX,(undefined4 *)(unaff_EBX + 0x30));
    FUN_005d7840(extraout_ECX_00,(undefined4 *)(unaff_EBX + 0x70));
    FUN_00432078();
    FUN_005d78c0(DAT_007af28c);
    iVar1 = *(int *)(*param_2 + 0x24);
    if (*(uint *)(iVar1 + 0xc4) < DAT_007698c0) {
      if (*(uint *)(iVar1 + 200) < DAT_007698c0) {
        uVar5 = (uint)(*(uint *)(iVar1 + 0xc4) < *(uint *)(iVar1 + 200));
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 1;
    }
    piStack_130 = *(int **)(uVar5 * 0x30 + 8 + iVar1 + 100);
    iVar1 = uVar5 * 0x30 + iVar1 + 100;
    fStack_12c = *(float *)(iVar1 + 0x18);
    piStack_128 = *(int **)(iVar1 + 0x28);
    FUN_005d7930(DAT_007af28c);
    if ((_DAT_007df0f4 & 1) == 0) {
      _DAT_007df0f4 = _DAT_007df0f4 | 1;
      DAT_007df0e4 = 0;
      DAT_007df0e8 = 1.0;
      DAT_007df0ec = 0.0;
      _DAT_007df0f0 = 0;
    }
    fStack_120 = DAT_007df0e8 * (float)piStack_128 - DAT_007df0ec * fStack_12c;
    pfVar4 = (float *)FUN_005426a0();
    fStack_a8 = pfVar4[1];
    fStack_a4 = pfVar4[2];
    fStack_ac = *pfVar4;
    local_a0 = CONCAT44(local_a0._4_4_,pfVar4[3]);
    fStack_120 = fStack_a4 * fStack_12c - fStack_a8 * (float)piStack_128;
    fVar8 = fStack_ac * (float)piStack_128 - fStack_a4 * (float)piStack_130;
    puVar3 = (undefined4 *)FUN_005426a0();
    local_a0 = CONCAT44(*puVar3,(undefined4)local_a0);
    local_98 = *(undefined8 *)(puVar3 + 1);
    local_90 = CONCAT44(local_90._4_4_,puVar3[3]);
    FUN_005d79a0(&fStack_ac);
    if (DAT_0079d8a0 != 1) {
      DAT_0079d8a0 = 1;
      piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
      (**(code **)(*piVar2 + 0xe4))(piVar2,0x1c,1);
    }
    if (DAT_0079d84c != 1) {
      DAT_0079d84c = 1;
      piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
      (**(code **)(*piVar2 + 0xe4))(piVar2,7,1);
    }
    if (((*(uint *)(*param_2 + 0x28) & ~DAT_007a0ccc & 0x10000) == 0) && (DAT_0079d850 != 2)) {
      DAT_0079d850 = 2;
      piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
      (**(code **)(*piVar2 + 0xe4))(piVar2,8,2);
    }
    piStack_130 = (int *)0x0;
    FUN_00606940((float *)&piStack_130,&fStack_120,param_1);
    FUN_005eee50();
    FUN_005c7720(param_2);
    if (DAT_007a0bec == 0) {
      (**(code **)(**(int **)(*param_2 + 0x20) + 0x68))(param_2,unaff_EBX);
    }
    iVar1 = *param_2;
    puVar3 = *(undefined4 **)(iVar1 + 0x158);
    if (puVar3 != *(undefined4 **)(iVar1 + 0x15c)) {
      do {
        (**(code **)(*(int *)*puVar3 + 0xc))(param_2);
        puVar3 = puVar3 + 1;
      } while (puVar3 != *(undefined4 **)(iVar1 + 0x15c));
    }
    piStack_128 = (int *)0x3f800000;
    fStack_12c = 1.0;
    piStack_130 = (int *)0x3f800000;
    piStack_124 = (int *)0x3f800000;
    FUN_005d8720(&piStack_130);
    if (((*(uint *)(*param_2 + 0x28) & ~DAT_007a0ccc & 0x10000) == 0) && (DAT_0079d850 != 3)) {
      DAT_0079d850 = 3;
      piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
      (**(code **)(*piVar2 + 0xe4))(piVar2,8,3);
    }
    if (DAT_0079d84c != 0) {
      DAT_0079d84c = 0;
      piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
      (**(code **)(*piVar2 + 0xe4))(piVar2,7,0);
    }
    if (DAT_0079d8a0 != 0) {
      DAT_0079d8a0 = 0;
      piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
      (**(code **)(*piVar2 + 0xe4))(piVar2,0x1c,0);
    }
    fStack_120 = 0.0;
    FUN_005f7410();
    piStack_130 = (int *)(*param_3 * (1.0 / fStack_120));
    fStack_120 = param_3[1] * (1.0 / fVar8);
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x14))();
    if ((iVar1 != 0) && (DAT_007d4964 == 0)) {
      FUN_006161e0(*(int *)(DAT_007d472c + 500));
    }
    FUN_006060a0();
    iVar1 = *(int *)(param_1 + 8);
    *(ulonglong *)(iVar1 + 0x18) = CONCAT44(uStack_c0,uStack_c4);
    *(ulonglong *)(iVar1 + 0x20) = CONCAT44(uStack_b8,uStack_bc);
    *(ulonglong *)(iVar1 + 0x28) = CONCAT44(uStack_b0,uStack_b4);
  }
  return;
}

