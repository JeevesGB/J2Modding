// FUN_0052b84c at 0052b84c

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0052b84c(undefined4 *param_1)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar7;
  undefined4 extraout_ECX_03;
  int *extraout_EDX;
  int *extraout_EDX_00;
  uint uVar8;
  undefined4 local_2064;
  undefined4 uStack_2060;
  undefined4 uStack_205c;
  undefined *local_2054;
  undefined4 *local_2050;
  short *local_204c;
  uint local_2048;
  int *local_2044;
  int *local_2040;
  char *local_203c;
  undefined4 local_2038;
  undefined4 local_2034;
  undefined4 local_2030;
  undefined4 local_202c;
  undefined4 local_2028;
  uint local_2024;
  int local_2020;
  undefined4 uStack_201c;
  undefined4 uStack_2018;
  undefined4 uStack_2014;
  short local_2010 [1024];
  short local_1810 [1024];
  short local_1010 [1024];
  short local_810 [1026];
  uint local_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x52b859;
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_2050 = param_1;
  piVar3 = (int *)FUN_00516b31(-1);
  puVar1 = (&PTR_s_01_Rookie_jpg_0076c298)[*piVar3];
  local_2054 = puVar1;
  piVar3 = FUN_00638b50((int *)&local_203c);
  uVar8 = 0;
  FUN_00639400((int *)*piVar3,(int *)&local_2044,"textures",0,2,3);
  FUN_0040c332((int *)&local_203c);
  iVar4 = (**(code **)(*local_2044 + 4))(puVar1,&local_2048);
  if (iVar4 == 0) {
    local_2048 = 0;
  }
  piVar3 = (int *)FUN_00516b31(-1);
  local_204c = *(short **)(DAT_007b5a74 + 0x1c4 + *piVar3 * 4);
  _memset(&local_2038,0,0x2028);
  local_2038 = 0x484d4752;
  local_2034 = 1;
  local_2030 = 0x2028;
  local_202c = 0;
  local_2028 = 0;
  local_2024 = local_2048;
  local_203c = "0x05234596-0x3871-0x4D59-0x9C-0xCD-0x8E-0x63-0xB6-0x2F-0x0D-0x7E";
  iVar4 = FUN_0052c3e5(extraout_ECX,(int *)&local_203c);
  iVar5 = FUN_0052c3e5(extraout_ECX_00,extraout_EDX);
  iVar6 = FUN_0052c3e5(extraout_ECX_01,extraout_EDX_00);
  local_2064 = CONCAT22((short)iVar6,(short)iVar5);
  uVar7 = extraout_ECX_02;
  do {
    iVar5 = FUN_0052c3e5(uVar7,(int *)&local_203c);
    *(char *)((int)&uStack_2060 + uVar8) = (char)iVar5;
    uVar8 = uVar8 + 1;
    uVar7 = extraout_ECX_03;
  } while (uVar8 < 8);
  uStack_201c = local_2064;
  uStack_2018 = uStack_2060;
  uStack_2014 = uStack_205c;
  local_2020 = iVar4;
  FUN_005700a0(local_2010,L"Juiced2_HIN");
  piVar3 = (int *)FUN_004012fd();
  FUN_005700a0(local_1810,(short *)(*(int *)(*piVar3 + 0x40) + 0x10));
  if (local_203c != (char *)0x0) {
    FUN_0056f0d0();
  }
  FUN_005700a0(local_1010,local_204c);
  FUN_005700a0(local_810,L"Hot Import Nights");
  puVar2 = local_2050;
  (**(code **)(*(int *)*local_2050 + 0x20))(&local_2038,0x2028);
  (**(code **)*local_2044)(&local_2040,local_2054,0);
  (**(code **)(*local_2040 + 0x28))(0);
  FUN_0063dad0((int *)*puVar2,&local_2040,local_2024);
  if (local_2040 != (int *)0x0) {
    FUN_0056f0d0();
    local_2040 = (int *)0x0;
  }
  FUN_0040c332((int *)&local_2044);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

