// FUN_005008b3 at 005008b3

void FUN_005008b3(int param_1,undefined4 param_2,int param_3)

{
  ushort *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar5;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  int iVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint local_68 [4];
  int local_58;
  undefined4 local_54;
  int local_50;
  float local_4c;
  float local_48;
  int local_44 [4];
  undefined4 local_34;
  float *local_30;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_54 = param_2;
  FUN_0040c3c2(local_44);
  uVar5 = extraout_ECX;
  if (param_3 == 0) {
    local_34 = 0;
    FUN_00444caf(local_44);
    FUN_00444d8d(local_44);
    local_34 = 1;
    FUN_00444caf(local_44);
    FUN_00444d8d(local_44);
    local_34 = 2;
    FUN_00444caf(local_44);
    FUN_00444d8d(local_44);
    local_34 = 3;
    FUN_00444caf(local_44);
    FUN_00444d8d(local_44);
    local_34 = 4;
    FUN_00444caf(local_44);
    FUN_00444d8d(local_44);
    local_34 = 5;
    FUN_00444caf(local_44);
    FUN_00444d8d(local_44);
    local_34 = 6;
    FUN_00444caf(local_44);
    FUN_00444d8d(local_44);
    local_34 = 7;
    FUN_00444caf(local_44);
    FUN_00444d8d(local_44);
    local_34 = 8;
    FUN_00444caf(local_44);
    FUN_00444d8d(local_44);
    local_34 = 9;
    FUN_00444caf(local_44);
    FUN_00444d8d(local_44);
    local_34 = 10;
    FUN_00444caf(local_44);
    FUN_00444d8d(local_44);
    piVar2 = (int *)FUN_0056a1a0("CLIPPINGBOX",0);
    uVar5 = extraout_ECX_00;
    if (piVar2 != (int *)0x0) {
      fVar7 = (float10)(**(code **)(*piVar2 + 0x18))();
      local_30 = (float *)(float)fVar7;
      fVar7 = (float10)(**(code **)(*piVar2 + 0x14))();
      fVar10 = (float)fVar7;
      fVar7 = (float10)(**(code **)(*piVar2 + 0x18))();
      local_48 = (float)fVar7;
      fVar8 = extraout_ECX_01;
      fVar9 = extraout_ECX_01;
      fVar11 = (float)local_30;
      local_30 = (float *)&stack0xffffff78;
      fVar7 = (float10)(**(code **)(*piVar2 + 0x14))();
      *local_30 = (float)fVar7;
      local_30[1] = local_48;
      local_30 = (float *)(int)*(char *)(DAT_007992b4 + 0x18);
      FUN_004a8b2b();
      FUN_004a9037((void *)(param_1 + 0xc),(int)piVar2,local_54,(uint)local_30,2,fVar8,fVar9,fVar10,
                   fVar11);
      uVar5 = extraout_ECX_02;
    }
  }
  iVar4 = *(int *)(DAT_007992a4 + 4);
  iVar6 = 0;
  local_4c = 0.0;
  local_50 = 0;
  if (0 < iVar4) {
    do {
      local_30 = (float *)0x0;
      if (0 < iVar4) {
        local_48 = (float)(DAT_007992a4 + 8);
        do {
          local_4c = local_48;
          iVar3 = FUN_004f6d2f((int)local_48);
          uVar5 = extraout_ECX_03;
          if (iVar3 == local_50) break;
          local_30 = (float *)((int)local_30 + 1);
          local_48 = (float)((int)local_48 + 0x80);
        } while ((int)local_30 < iVar4);
      }
      iVar4 = *(int *)(*(int *)(iVar6 + 0x24 + *(int *)(param_1 + 0x6c)) + 0x424);
      FUN_00570730(uVar5,local_2c,"%d");
      if (param_3 == 0) {
        FUN_00564960();
      }
      else {
        FUN_00564ad0(iVar4);
      }
      if (param_3 == 0) {
        FUN_004f67a4();
        FUN_00564960();
      }
      else {
        FUN_00564ad0(*(int *)(*(int *)(iVar6 + 0x24 + *(int *)(param_1 + 0x6c)) + 0x3b0));
      }
      iVar4 = *(int *)(*(int *)(iVar6 + 0x24 + *(int *)(param_1 + 0x6c)) + 0x2c8);
      if (param_3 == 0) {
        piVar2 = (int *)FUN_004f457d(*(void **)(*(int *)(*(int *)((int)local_4c + 0x10) + 8) * 0x78
                                                + 0xc + DAT_007992b8),&local_58);
        FUN_00548490(iVar4,piVar2);
        FUN_0040c61c(&local_58);
        uVar5 = extraout_ECX_05;
      }
      else {
        FUN_00548270((char *)0x0);
        uVar5 = extraout_ECX_04;
      }
      puVar1 = (ushort *)(iVar4 + 0x7c);
      *puVar1 = *puVar1 | 0x20;
      local_30 = *(float **)(*(int *)(iVar6 + 0x24 + *(int *)(param_1 + 0x6c)) + 0x33c);
      iVar3 = local_50 + 1;
      FUN_00570730(uVar5,local_2c,"JX_pos%d");
      if (param_3 != 0) {
        FUN_00548270((char *)0x0);
      }
      FUN_00548270(local_2c);
      iVar4 = *(int *)(DAT_007992a4 + 4);
      iVar6 = iVar6 + 0x4c;
      uVar5 = extraout_ECX_06;
      local_50 = iVar3;
    } while (iVar3 < iVar4);
  }
  FUN_0040c3c2(local_68);
  iVar4 = FUN_0056a1a0("Round",0);
  FUN_0040c480(local_68);
  FUN_004f555d();
  FUN_00570730(extraout_ECX_07,local_2c," %d/%d");
  FUN_0040c4c2(local_68);
  if (param_3 == 0) {
    FUN_005649e0();
  }
  else {
    FUN_00564ad0(iVar4);
  }
  if (local_68[0] != 0) {
    FUN_0056e3b0(local_68[0]);
  }
  if (local_44[0] != 0) {
    FUN_0056e3b0(local_44[0]);
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

