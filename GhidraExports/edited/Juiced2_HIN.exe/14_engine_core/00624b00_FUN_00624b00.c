// FUN_00624b00 at 00624b00

void FUN_00624b00(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  undefined4 extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  double dVar7;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  float local_88;
  undefined4 local_84;
  undefined4 local_80 [23];
  int iStack_24;
  
  piVar2 = DAT_007a0ee0;
  if (*(int *)(param_1 + 0x128) != 0) {
    if (*(uint *)(param_1 + 0xc4) < DAT_007698c0) {
      if (*(uint *)(param_1 + 200) < DAT_007698c0) {
        uVar3 = (uint)(*(uint *)(param_1 + 0xc4) < *(uint *)(param_1 + 200));
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 1;
    }
    FUN_0040d4db(&DAT_007811f8,(float *)(uVar3 * 0x30 + param_1 + 100));
    pfVar4 = (float *)FUN_005a12b0(&local_b0,(float *)(param_2 + 0x70));
    FUN_005a12b0(&DAT_007811f8,pfVar4);
    FUN_005d7700(DAT_007af28c);
    FUN_005d7800(extraout_ECX,local_80);
    dVar7 = (double)(*(float *)(param_1 + 0x15c) * 0.017453292);
    FUN_006d2635(extraout_ECX_00);
    local_e4 = (float)dVar7;
    dVar7 = (double)(*(float *)(param_1 + 0x160) * 0.017453292);
    FUN_006d2635(extraout_ECX_01);
    local_e8 = local_e4 / (float)dVar7;
    local_c8 = local_a4;
    local_c4 = local_94;
    local_c0 = local_84;
    local_e0 = -0.0 - local_a8;
    local_d8 = -0.0 - local_88;
    local_dc = -0.0 - local_98;
    local_bc = local_ac;
    local_b8 = local_9c;
    local_b4 = local_8c;
    local_d4 = local_b0;
    local_d0 = local_a0;
    local_cc = local_90;
    local_f4 = *(float *)(param_1 + 0x164);
    local_f0 = *(float *)(param_1 + 0x168);
    local_ec = local_f4 * local_e4;
    if (param_3 != 0) {
      local_f4 = *(float *)(param_1 + 0x164);
      local_ec = local_f0;
    }
    (**(code **)(*piVar2 + 0x28))(DAT_007a0f00,&local_f4);
    (**(code **)(*piVar2 + 0x24))(DAT_007a0f14,&local_d0);
    (**(code **)(*piVar2 + 0x24))(DAT_007a0f0c,&local_e4);
    (**(code **)(*piVar2 + 0x24))(DAT_007a0f10,&local_d4);
    (**(code **)(*piVar2 + 0x24))(DAT_007a0f08,&stack0xffffff00);
    (**(code **)(*piVar2 + 0x28))(DAT_007a0f04,param_1 + 300);
    FUN_00620ed0();
    FUN_0060ee70();
    uVar3 = 0;
    iVar5 = FUN_005da900();
    if (iVar5 != 0) {
      do {
        FUN_005da770((int)piVar2,uVar3);
        if (iStack_24 == 0) {
          iVar5 = *(int *)(param_1 + 0x128);
          piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
          (**(code **)(*piVar1 + 0x148))
                    (piVar1,4,0,0,*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x20),
                     *(undefined4 *)(iVar5 + 0x24));
        }
        else {
          piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
          (**(code **)(*piVar1 + 0x148))
                    (piVar1,4,0,0,4,*(undefined4 *)(*(int *)(param_1 + 0x128) + 0x28),2);
        }
        uVar3 = uVar3 + 1;
        uVar6 = FUN_005da900();
      } while (uVar3 < uVar6);
    }
  }
  return;
}

