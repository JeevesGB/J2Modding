// FUN_004a5a9f at 004a5a9f

/* WARNING: Type propagation algorithm not settling */

void FUN_004a5a9f(int *param_1)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar7;
  undefined4 extraout_ECX_02;
  int local_bc [4];
  int local_ac [4];
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_8c [4];
  int local_88;
  undefined1 local_84 [4];
  undefined1 local_80 [4];
  undefined1 local_7c [4];
  int local_78 [4];
  int *local_68;
  undefined4 local_64;
  undefined4 local_60;
  char local_59;
  uint local_58;
  int local_54;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_68 = param_1;
  local_64 = 0;
  local_78[3] = 0;
  local_60 = 0;
  iVar4 = FUN_004a8b2b();
  local_98 = 0;
  local_9c = 0;
  local_94 = 0;
  FUN_0040c8e8(0);
  iVar5 = FUN_004a8b2b();
  local_54 = 0;
  if (0 < (*(int *)(iVar5 + 0xbc) - *(int *)(iVar5 + 0xb8)) / 0x4c) {
    local_58 = 0;
    do {
      *(undefined4 *)(local_58 + 0x1c + *(int *)(iVar5 + 0xb8)) = 0;
      FUN_00433834(1);
      local_54 = local_54 + 1;
      local_58 = local_58 + 0x4c;
    } while (local_54 < (*(int *)(iVar5 + 0xbc) - *(int *)(iVar5 + 0xb8)) / 0x4c);
  }
  FUN_0040c3c2(local_ac);
  iVar5 = *local_68;
  local_58 = 0;
  if (local_68[1] - iVar5 >> 2 != 0) {
    local_78[2] = 1;
    local_78[1] = 1;
    do {
      local_54 = *(int *)(iVar5 + local_58 * 4);
      FUN_004c1cae(local_7c);
      FUN_0044acb6();
      FUN_00499328();
      FUN_00444caf(local_ac);
      FUN_005649e0();
      FUN_00565d10();
      FUN_004c1cae(local_80);
      FUN_0044acb6();
      FUN_00499328();
      iVar2 = local_54;
      iVar5 = local_78[3];
      uVar7 = extraout_ECX;
      if (local_78[3] != 0) {
        piVar6 = (int *)FUN_004f457d(*(void **)(local_54 + 0x50),local_78);
        local_59 = *piVar6 != 0;
        FUN_0040c61c(local_78);
        uVar7 = extraout_ECX_00;
        if (local_59 != '\0') {
          piVar6 = (int *)FUN_004f457d(*(void **)(iVar2 + 0x50),&local_88);
          FUN_00548490(iVar5,piVar6);
          FUN_0040c61c(&local_88);
          puVar1 = (ushort *)(iVar5 + 0x7c);
          *puVar1 = *puVar1 | 0x20;
          uVar7 = extraout_ECX_01;
        }
      }
      if (*(int *)(iVar2 + 0x50) != 0) {
        FUN_00570730(uVar7,local_50,"%s %s");
        FUN_004c1cae(local_84);
        FUN_0044acb6();
        FUN_00499328();
        FUN_0040c3c2(local_bc);
        FUN_00444caf(local_bc);
        FUN_005649e0();
        FUN_00565d10();
        if (local_bc[0] != 0) {
          FUN_0056e3b0(local_bc[0]);
        }
      }
      FUN_004c1cae(local_8c);
      FUN_0044acb6();
      FUN_00499328();
      iVar5 = local_54;
      FUN_00570730(extraout_ECX_02,local_50,"%d");
      FUN_00564960();
      *(undefined4 *)(*(int *)(iVar5 + 8) * 0x4c + 0x1c + *(int *)(iVar4 + 0xb8)) = 1;
      FUN_00433834(0);
      iVar5 = local_54;
      FUN_0047f22c(*(int *)(*(int *)(*(int *)(local_54 + 8) * 0x4c + 0x24 + *(int *)(iVar4 + 0xb8))
                           + 0x16c) + 0x5c);
      FUN_0047f22c(*(int *)(*(int *)(*(int *)(iVar5 + 8) * 0x4c + 0x24 + *(int *)(iVar4 + 0xb8)) +
                           0x1e0) + 0x5c);
      iVar5 = *local_68;
      local_58 = local_58 + 1;
    } while (local_58 < (uint)(local_68[1] - iVar5 >> 2));
  }
  local_58 = 0;
  if ((*(int *)(iVar4 + 0xcc) - *(int *)(iVar4 + 200)) / 0x4c != 0) {
    local_54 = 0;
    local_78[2] = 0x4c;
    do {
      uVar3 = local_78[2];
      local_78[2] = local_58 + 1;
      FUN_00570730(uVar3,local_50,"%d");
      FUN_004c1cae(local_78 + 1);
      FUN_0044acb6();
      FUN_00499328();
      FUN_00564960();
      FUN_004a8b2b();
      iVar5 = FUN_004a94f1(local_58);
      FUN_00433834((uint)(iVar5 != 0));
      local_58 = local_78[2];
      local_54 = local_54 + 0x4c;
    } while ((uint)local_78[2] < (uint)((*(int *)(iVar4 + 0xcc) - *(int *)(iVar4 + 200)) / 0x4c));
  }
  FUN_004b9e1e((float *)(iVar4 + 0xb8));
  iVar4 = FUN_004a8b2b();
  FUN_004a8b2b();
  FUN_004a930f(iVar4 + 0x58,local_68);
  if (local_ac[0] != 0) {
    FUN_0056e3b0(local_ac[0]);
  }
  if (local_9c != 0) {
    FUN_0056e3b0(local_9c);
  }
  FUN_00499328();
  FUN_00499328();
  FUN_00499328();
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

