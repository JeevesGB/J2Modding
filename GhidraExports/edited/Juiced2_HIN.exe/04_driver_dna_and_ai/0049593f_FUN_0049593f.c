// FUN_0049593f at 0049593f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_0049593f(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
            undefined4 param_5,float param_6,undefined4 param_7,float param_8,float param_9,
            float param_10,undefined4 param_11,int param_12)

{
  void *this;
  void *this_00;
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  float fVar5;
  undefined4 *local_15c;
  undefined4 *local_158;
  float local_154;
  float local_150;
  undefined1 local_14c [4];
  int aiStack_148 [2];
  undefined1 local_140 [4];
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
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
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined8 uStack_9c;
  undefined4 uStack_90;
  undefined4 uStack_80;
  float fStack_70;
  
  param_1[1] = 0x4001;
  *param_1 = CModelDNA::vftable;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  iVar3 = 0x18;
  puVar2 = param_1 + 8;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 2;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  local_a0 = 0;
  local_a4 = 0;
  local_a8 = 0;
  local_150 = 0.0;
  FUN_0061a820();
  FUN_0040c3a8();
  FUN_00639400(*(int **)(DAT_007a08e8 + 8),(int *)&local_154,"textures",0,2,3);
  FUN_0061a820();
  FUN_0044acb6();
  FUN_0040c332((int *)&local_154);
  local_158 = (undefined4 *)0x0;
  local_15c = param_1 + 8;
  param_1[0x122] = 0x3f800000;
  param_1[0x11c] = 0x19;
  do {
    FUN_005b8ad0((int)local_14c,(undefined4 *)(DAT_007a08e8 + 0x24));
    FUN_004181f5();
    FUN_0042a282((int)local_14c);
    FUN_005b7b60((void *)*local_15c,"BALL1",0);
    FUN_0042a234();
    FUN_005b7010(3.1415927,1);
    FUN_0042a282((int)local_140);
    local_158 = (undefined4 *)((int)local_158 + 1);
    local_15c = local_15c + 2;
  } while ((int)local_158 < (int)param_1[0x11c]);
  param_1[0x123] = param_2;
  FUN_005b8e00((int)local_14c);
  FUN_004181f5();
  FUN_0042a282((int)local_14c);
  FUN_005b7a60(param_1[3]);
  FUN_005b8e00((int)local_14c);
  FUN_004181f5();
  FUN_0042a282((int)local_14c);
  FUN_005b7a60(param_1[5]);
  FUN_005b68f0(param_1[3],(int)(param_1 + 4));
  FUN_0049cb53(param_1[5]);
  fVar5 = (float)((int)param_1[0x11c] / 2);
  local_154 = fVar5 * 6.0;
  iVar3 = 0;
  if (0 < (int)param_1[0x11c]) {
    local_158 = param_1 + 7;
    pfVar1 = (float *)(param_1 + 0x52);
    local_15c = (undefined4 *)((fVar5 + 1.0) * 8.0);
    do {
      if ((((iVar3 == 7) || (iVar3 == 0xc)) || (iVar3 == 0xf)) || (iVar3 == 0x12)) {
        local_15c = (undefined4 *)((float)local_15c - 4.0);
      }
      FUN_005b68f0(param_1[5],(int)local_158);
      local_158 = local_158 + 2;
      pfVar1[-0x19] = local_154;
      fVar5 = local_154 - 6.0;
      pfVar1[0x19] = local_154 * 10.0;
      *pfVar1 = (float)local_15c;
      pfVar1[0x32] = 0.0;
      pfVar1[0x4b] = 0.0;
      pfVar1[0xaf] = local_150 + 6.2831855;
      pfVar1[100] = 0.0;
      pfVar1[0x7d] = 0.0;
      pfVar1[0x96] = 0.0;
      local_150 = local_150 + 0.3;
      iVar3 = iVar3 + 1;
      pfVar1 = pfVar1 + 1;
      local_15c = (undefined4 *)((float)local_15c - 8.0);
      local_154 = fVar5;
    } while (iVar3 < (int)param_1[0x11c]);
  }
  param_1[0x11d] = 0;
  (*(code *)**(undefined4 **)param_1[0x123])(param_1 + 2);
  uStack_ec = 0;
  uStack_fc = 0;
  uStack_e8 = 0;
  uStack_108 = 0;
  uStack_f4 = 0;
  uStack_104 = 0;
  uStack_e0 = 0;
  uStack_f0 = 0;
  uStack_100 = 0;
  uStack_11c = 0;
  uStack_12c = 0;
  uStack_118 = 0;
  uStack_138 = 0;
  uStack_124 = 0;
  uStack_134 = 0;
  uStack_110 = 0;
  uStack_120 = 0;
  uStack_130 = 0;
  uStack_bc = 0;
  uStack_cc = 0;
  uStack_b8 = 0;
  uStack_d8 = 0;
  uStack_c4 = 0;
  uStack_d4 = 0;
  uStack_b0 = 0;
  uStack_c0 = 0;
  uStack_d0 = 0;
  uStack_e4 = 0x3f800000;
  uStack_f8 = 0x3f800000;
  uStack_10c = 0x3f800000;
  uStack_114 = 0x3f800000;
  uStack_128 = 0x3f800000;
  local_13c = 0x3f800000;
  uStack_b4 = 0x3f800000;
  uStack_c8 = 0x3f800000;
  uStack_dc = 0x3f800000;
  this = (void *)FUN_0040d46e(param_10 * 0.017453292);
  this_00 = (void *)FUN_0040d3ff(param_9 * 0.017453292);
  pfVar1 = (float *)FUN_0040d38e(param_8 * 0.017453292);
  pfVar1 = (float *)FUN_0040d4db(this_00,pfVar1);
  puVar2 = (undefined4 *)FUN_0040d4db(this,pfVar1);
  puVar4 = &uStack_9c;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = (undefined8 *)((int)puVar4 + 4);
  }
  uStack_90 = param_4;
  uStack_80 = param_5;
  fStack_70 = (float)(DAT_007a09b8 * 100) + param_6;
  FUN_005b69d0(&uStack_9c);
  if ((_DAT_007df108 & 1) == 0) {
    _DAT_007df108 = _DAT_007df108 | 1;
    _DAT_007df0f8 = DAT_00773480;
    _DAT_007df0fc = DAT_00769564;
    _DAT_007df100 = 0x43070000;
  }
  if (param_12 != 0) {
    FUN_005b68f0(param_12,(int)(param_1 + 2));
    FUN_0049cb53(param_1[3]);
  }
  DAT_007a09b8 = DAT_007a09b8 + 1;
  FUN_00496c94(0);
  FUN_0042a213();
  FUN_0049619b((int)param_1);
  FUN_0061a820();
  FUN_0044acb6();
  FUN_0040c332(aiStack_148);
  if (param_3 != 0) {
    FUN_0056f0d0();
  }
  FUN_0040c332(&param_12);
  return param_1;
}

