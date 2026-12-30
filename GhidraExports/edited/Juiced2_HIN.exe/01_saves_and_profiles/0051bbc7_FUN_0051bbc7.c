// FUN_0051bbc7 at 0051bbc7

void FUN_0051bbc7(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 extraout_ECX_00;
  int iVar6;
  char *pcVar7;
  int local_38;
  int local_34;
  int local_30;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar6 = 0;
  local_38 = 0;
  iVar1 = (**(code **)(*(int *)*param_1 + 0x40))();
  if (iVar1 == 0) {
    local_38 = (**(code **)(*(int *)*param_1 + 0x38))();
  }
  FUN_00517141();
  FUN_005199e0();
  FUN_00517cfe(*(int *)(DAT_007992bc + 8));
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    FUN_0056f0c0();
  }
  FUN_00480f36(*(undefined4 *)(DAT_007992bc + 0x18),piVar2);
  FUN_0045ec5e(param_1);
  FUN_0045ecad(param_1,0x32 - ((*(int **)(DAT_007992bc + 0x10))[1] - **(int **)(DAT_007992bc + 0x10)
                              >> 2));
  FUN_005199e0();
  FUN_00517cfe(*(int *)(DAT_007992bc + 0xc));
  FUN_0045ec5e(param_1);
  FUN_0045ecad(param_1,0x32 - ((*(int **)(DAT_007992bc + 0x14))[1] - **(int **)(DAT_007992bc + 0x14)
                              >> 2));
  FUN_0045ec5e(param_1);
  FUN_0045ecad(param_1,5 - ((*(int **)(DAT_007992bc + 0x1c))[1] - **(int **)(DAT_007992bc + 0x1c) >>
                           2));
  piVar2 = (int *)FUN_0051712b();
  FUN_00522874(*piVar2);
  if (local_34 != 0) {
    FUN_0056f0d0();
  }
  iVar1 = *(int *)(DAT_007a08e8 + 0x370);
  iVar3 = (**(code **)(*(int *)*param_1 + 0x40))();
  if (iVar3 == 0) {
    iVar6 = (**(code **)(*(int *)*param_1 + 0x38))();
  }
  (**(code **)(*(int *)*param_1 + 0x20))(iVar1 + 8,4);
  FUN_00402509();
  iVar1 = (**(code **)(*(int *)*param_1 + 0x40))();
  if (iVar1 == 0) {
    local_30 = (**(code **)(*(int *)*param_1 + 0x38))();
    local_30 = local_30 - iVar6;
    (**(code **)(*(int *)*param_1 + 0x20))(&local_30,4);
  }
  FUN_00402d29();
  piVar2 = param_1;
  FUN_004a99a3();
  FUN_004a9ee4(piVar2);
  puVar4 = FUN_004bd9fa();
  local_30 = 7;
  do {
    FUN_004bd7d5();
    local_30 = local_30 + -1;
  } while (local_30 != 0);
  pcVar7 = (char *)(puVar4 + 0x98);
  local_30 = 0xb;
  do {
    iVar1 = __stricmp(pcVar7,"");
    *(uint *)(pcVar7 + 0x4c) = (uint)(iVar1 != 0);
    FUN_004bd7d5();
    pcVar7 = pcVar7 + 0x54;
    local_30 = local_30 + -1;
  } while (local_30 != 0);
  puVar4 = FUN_004bf12b();
  local_30 = 6;
  do {
    FUN_004bd7d5();
    local_30 = local_30 + -1;
  } while (local_30 != 0);
  pcVar7 = (char *)(puVar4 + 0x83);
  local_30 = 10;
  do {
    iVar1 = __stricmp(pcVar7,"");
    *(uint *)(pcVar7 + 0x4c) = (uint)(iVar1 != 0);
    FUN_004bd7d5();
    pcVar7 = pcVar7 + 0x54;
    local_30 = local_30 + -1;
  } while (local_30 != 0);
  iVar1 = 0;
  FUN_004f38e5(param_1,*(int **)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8),0);
  uVar5 = extraout_ECX;
  do {
    FUN_00570730(uVar5,local_2c,"CrewMate%i");
    piVar2 = FUN_004f31e4(local_2c);
    FUN_004f38e5(param_1,(int *)piVar2[2],1);
    iVar1 = iVar1 + 1;
    uVar5 = extraout_ECX_00;
  } while (iVar1 < 3);
  FUN_004be809();
  FUN_004bee50();
  iVar1 = (**(code **)(*(int *)*param_1 + 0x40))();
  if (iVar1 == 0) {
    local_30 = (**(code **)(*(int *)*param_1 + 0x38))();
    local_30 = local_30 - local_38;
    (**(code **)(*(int *)*param_1 + 0x20))(&local_30,4);
  }
  FUN_0045eb75();
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

