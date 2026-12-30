// FUN_00458558 at 00458558

void FUN_00458558(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float in_XMM0_Da;
  undefined4 uVar5;
  undefined4 uVar6;
  float local_a8 [41];
  
  if (in_XMM0_Da != 999.0) {
    DAT_007a0f20 = 0;
  }
  else {
    DAT_007a0f20 = 0xbd99999a;
  }
  if (*(int *)(param_2 + 4) == 0) {
    return;
  }
  local_a8[0x25] = 0.0;
  local_a8[0x26] = 0.0;
  local_a8[0x27] = 0.0;
  if (param_4 == 0) {
    uVar6 = 0x40800000;
    local_a8[0x24] = -0.18325958;
    uVar5 = 0x41b00000;
    uVar1 = DAT_0078b748;
  }
  else {
    local_a8[0x24] = 3.1415927;
    if (param_5 != 0) {
      FUN_006251a0(&param_3,local_a8 + 0x25,DAT_007954f4,0x41000000,DAT_007967f4,param_3,1);
      FUN_0044acb6();
      FUN_00499328();
      *(undefined4 *)(*param_1 + 0x16c) = 0xd;
      if (in_XMM0_Da == 999.0) {
        param_5 = 0;
      }
      goto LAB_00458697;
    }
    uVar6 = 0x40c00000;
    uVar5 = 0x41200000;
    uVar1 = 0x447a0000;
  }
  FUN_006251a0(&param_3,local_a8 + 0x25,uVar1,uVar5,uVar6,param_3,1);
  FUN_0044acb6();
  FUN_00499328();
LAB_00458697:
  if (*param_1 != 0) {
    FUN_00418300();
    FUN_005b68f0(*(int *)(param_2 + 4),(int)(local_a8 + 0x26));
    FUN_0042a282((int)(local_a8 + 0x26));
    if (param_5 != 0) {
      *(undefined4 *)(*param_1 + 0x16c) = 0xc;
    }
    *(undefined4 *)(*param_1 + 0x140) = 0x3c23d70a;
    *(undefined4 *)(*param_1 + 0x13c) = 0x40800000;
    pfVar2 = (float *)(*param_1 + 0x2c);
    pfVar4 = local_a8;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar4 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      pfVar4 = pfVar4 + 1;
    }
    local_a8[0] = 1.0;
    local_a8[1] = 0.0;
    local_a8[2] = 0.0;
    local_a8[3] = 0.0;
    local_a8[4] = 0.0;
    local_a8[5] = 1.0;
    local_a8[6] = 0.0;
    local_a8[7] = 0.0;
    local_a8[8] = 0.0;
    local_a8[9] = 0.0;
    local_a8[10] = 1.0;
    local_a8[0xb] = 0.0;
    local_a8[0x22] = 1.0;
    local_a8[0x1d] = 1.0;
    local_a8[0x18] = 1.0;
    local_a8[0x20] = 0.0;
    local_a8[0x1c] = 0.0;
    local_a8[0x21] = 0.0;
    local_a8[0x19] = 0.0;
    local_a8[0x1e] = 0.0;
    local_a8[0x1a] = 0.0;
    local_a8[0x23] = 0.0;
    local_a8[0x1f] = 0.0;
    local_a8[0x1b] = 0.0;
    local_a8[0x16] = 1.0;
    local_a8[0x11] = 1.0;
    local_a8[0xc] = 1.0;
    local_a8[0x14] = 0.0;
    local_a8[0x10] = 0.0;
    local_a8[0x15] = 0.0;
    local_a8[0xd] = 0.0;
    local_a8[0x12] = 0.0;
    local_a8[0xe] = 0.0;
    local_a8[0x17] = 0.0;
    local_a8[0x13] = 0.0;
    local_a8[0xf] = 0.0;
    FUN_0040d3ff(0.0);
    FUN_0040d38e(local_a8[0x24]);
    pfVar2 = (float *)FUN_0040d4db(local_a8 + 0xc,local_a8);
    pfVar2 = (float *)FUN_0040d4db(local_a8 + 0x18,pfVar2);
    pfVar4 = local_a8 + 0x18;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar4 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      pfVar4 = pfVar4 + 1;
    }
    if (param_4 == 0) {
      local_a8[0x23] = local_a8[0x23] - 1.0;
    }
    else {
      local_a8[0x23] = local_a8[0x23] + 1.0;
    }
    pfVar2 = local_a8 + 0x18;
    pfVar4 = (float *)(*param_1 + 0x2c);
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar4 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      pfVar4 = pfVar4 + 1;
    }
    FUN_005b64f0();
  }
  return;
}

