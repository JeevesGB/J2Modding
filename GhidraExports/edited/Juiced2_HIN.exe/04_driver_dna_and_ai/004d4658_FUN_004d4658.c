// FUN_004d4658 at 004d4658

void FUN_004d4658(void)

{
  int iVar1;
  void *this;
  void *this_00;
  float *pfVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  undefined8 *puVar4;
  undefined8 local_fc;
  undefined4 local_f0;
  undefined4 local_e0;
  undefined4 local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [8];
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  int *local_8;
  
  FUN_0040c3a8();
  FUN_00639400(local_8,&local_c,"Tunnel",0,2,3);
  FUN_005c5950(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8),&local_c);
  FUN_005c5660();
  FUN_0056f0d0();
  iVar1 = *(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0x18 + DAT_007992b8);
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  FUN_00459b5c(*(int **)(*(int *)(*(int *)(DAT_007a08e8 + 0x50) + 0x2c) + 0x30),iVar1);
  FUN_004f1a45(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8,(undefined1 *)0x1d,0,
               DAT_0078f290);
  FUN_0049e5a5((undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x50) + 0x2c) + 0x34));
  iVar1 = FUN_004a99a3();
  *(undefined4 *)(iVar1 + 0x4a4) = 0;
  FUN_005c5f40(extraout_ECX,"DJ_DNASTRAND1",(int)local_1c);
  FUN_0042b278(local_14);
  if (local_10 != 0) {
    FUN_0040ac79("DNASTRAND_dnalab");
    FUN_0040ad0d("DNASTRAND_dnalab");
    local_5c = 0;
    local_6c = 0;
    local_58 = 0;
    local_78 = 0;
    local_64 = 0;
    local_74 = 0;
    local_50 = 0;
    local_60 = 0;
    local_70 = 0;
    local_8c = 0;
    local_9c = 0;
    local_88 = 0;
    local_a8 = 0;
    local_94 = 0;
    local_a4 = 0;
    local_80 = 0;
    local_90 = 0;
    local_a0 = 0;
    local_2c = 0;
    local_3c = 0;
    local_28 = 0;
    local_48 = 0;
    local_34 = 0;
    local_44 = 0;
    local_20 = 0;
    local_30 = 0;
    local_40 = 0;
    local_54 = 0x3f800000;
    local_68 = 0x3f800000;
    local_7c = 0x3f800000;
    local_84 = 0x3f800000;
    local_98 = 0x3f800000;
    local_ac = 0x3f800000;
    local_24 = 0x3f800000;
    local_38 = 0x3f800000;
    local_4c = 0x3f800000;
    this = (void *)FUN_0040d46e(local_c4 * 0.017453292);
    this_00 = (void *)FUN_0040d3ff(local_c8 * 0.017453292);
    pfVar2 = (float *)FUN_0040d38e(local_cc * 0.017453292);
    pfVar2 = (float *)FUN_0040d4db(this_00,pfVar2);
    puVar3 = (undefined4 *)FUN_0040d4db(this,pfVar2);
    puVar4 = &local_fc;
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(undefined4 *)puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = (undefined8 *)((int)puVar4 + 4);
    }
    local_f0 = local_bc;
    local_e0 = local_b8;
    local_d0 = local_b4;
    FUN_005b69d0(&local_fc);
  }
  FUN_0042a282((int)local_14);
  FUN_0042a282((int)local_1c);
  FUN_0040c332(&local_c);
  FUN_0040c332((int *)&local_8);
  return;
}

