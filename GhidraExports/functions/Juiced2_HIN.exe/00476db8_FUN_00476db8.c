// FUN_00476db8 at 00476db8

void FUN_00476db8(int param_1)

{
  undefined4 extraout_ECX;
  int iVar1;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_40;
  undefined1 local_3c [4];
  int local_38;
  undefined1 local_34 [4];
  int local_30;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_00462b88();
  FUN_00570730(extraout_ECX,local_2c,"%s_STWHEEL");
  __strupr(local_2c);
  FUN_005b7b60(*(void **)(param_1 + 0x14),local_2c,0);
  FUN_004181f5();
  *(undefined4 *)(param_1 + 0xa04) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xa08) = 0;
  *(undefined4 *)(param_1 + 0xa0c) = 0;
  *(undefined4 *)(param_1 + 0xa10) = 0;
  *(undefined4 *)(param_1 + 0xa14) = 0;
  *(undefined4 *)(param_1 + 0xa18) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xa1c) = 0;
  *(undefined4 *)(param_1 + 0xa20) = 0;
  *(undefined4 *)(param_1 + 0xa24) = 0;
  *(undefined4 *)(param_1 + 0xa28) = 0;
  *(undefined4 *)(param_1 + 0xa2c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xa30) = 0;
  if (*(int *)(param_1 + 0xa38) != 0) {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0xa38) + 0x2c);
    puVar3 = (undefined4 *)(param_1 + 0xa04);
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_0042b278(local_34);
    *(uint *)(local_30 + 0x148) = *(uint *)(local_30 + 0x148) | 0x1000;
    FUN_0042a282((int)local_34);
  }
  FUN_00462b88();
  FUN_00570730(extraout_ECX_00,local_2c,"%s_REVNEEDLE");
  __strupr(local_2c);
  FUN_005b7b60(*(void **)(param_1 + 0x14),local_2c,0);
  FUN_004181f5();
  *(undefined4 *)(param_1 + 0xa3c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xa40) = 0;
  *(undefined4 *)(param_1 + 0xa44) = 0;
  *(undefined4 *)(param_1 + 0xa48) = 0;
  *(undefined4 *)(param_1 + 0xa4c) = 0;
  *(undefined4 *)(param_1 + 0xa50) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xa54) = 0;
  *(undefined4 *)(param_1 + 0xa58) = 0;
  *(undefined4 *)(param_1 + 0xa5c) = 0;
  *(undefined4 *)(param_1 + 0xa60) = 0;
  *(undefined4 *)(param_1 + 0xa64) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xa68) = 0;
  if (*(int *)(param_1 + 0xa70) != 0) {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0xa70) + 0x2c);
    puVar3 = (undefined4 *)(param_1 + 0xa3c);
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_0042b278(local_34);
    *(uint *)(local_30 + 0x148) = *(uint *)(local_30 + 0x148) | 0x1000;
    FUN_0042a282((int)local_34);
  }
  FUN_00462b88();
  FUN_00570730(extraout_ECX_01,local_2c,"%s_SPEEDONEEDLE");
  __strupr(local_2c);
  FUN_005b7b60(*(void **)(param_1 + 0x14),local_2c,0);
  FUN_004181f5();
  *(undefined4 *)(param_1 + 0xa74) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xa78) = 0;
  *(undefined4 *)(param_1 + 0xa7c) = 0;
  *(undefined4 *)(param_1 + 0xa80) = 0;
  *(undefined4 *)(param_1 + 0xa84) = 0;
  *(undefined4 *)(param_1 + 0xa88) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xa8c) = 0;
  *(undefined4 *)(param_1 + 0xa90) = 0;
  *(undefined4 *)(param_1 + 0xa94) = 0;
  *(undefined4 *)(param_1 + 0xa98) = 0;
  *(undefined4 *)(param_1 + 0xa9c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xaa0) = 0;
  if (*(int *)(param_1 + 0xaa8) != 0) {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0xaa8) + 0x2c);
    puVar3 = (undefined4 *)(param_1 + 0xa74);
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_0042b278(local_34);
    *(uint *)(local_30 + 0x148) = *(uint *)(local_30 + 0x148) | 0x1000;
    FUN_0042a282((int)local_34);
  }
  *(undefined4 *)(param_1 + 0xab4) = 0;
  *(undefined4 *)(param_1 + 0xab8) = 0;
  *(undefined4 *)(param_1 + 0xabc) = 0;
  *(undefined1 *)(param_1 + 0xac0) = 0x20;
  *(undefined1 *)(param_1 + 0xac1) = 0x20;
  *(undefined1 *)(param_1 + 0xac2) = 0x20;
  local_30 = 0;
  FUN_00462b88();
  FUN_00570730(extraout_ECX_02,local_2c,"%s_SPEEDONUMBER_03");
  __strupr(local_2c);
  FUN_005b7b60(*(void **)(param_1 + 0x14),local_2c,0);
  FUN_004181f5();
  if (local_30 != 0) {
    FUN_0042b278(local_3c);
    (**(code **)(**(int **)(local_38 + 300) + 0x20))(0,param_1 + 0xab4);
    FUN_0042a282((int)local_3c);
  }
  FUN_00462b88();
  FUN_00570730(extraout_ECX_03,local_2c,"%s_SPEEDONUMBER_02");
  __strupr(local_2c);
  FUN_005b7b60(*(void **)(param_1 + 0x14),local_2c,0);
  FUN_004181f5();
  if (local_30 != 0) {
    FUN_0042b278(local_3c);
    (**(code **)(**(int **)(local_38 + 300) + 0x20))(0,param_1 + 0xab8);
    FUN_0042a282((int)local_3c);
  }
  FUN_00462b88();
  FUN_00570730(extraout_ECX_04,local_2c,"%s_SPEEDONUMBER_01");
  __strupr(local_2c);
  FUN_005b7b60(*(void **)(param_1 + 0x14),local_2c,0);
  FUN_004181f5();
  if (local_30 != 0) {
    FUN_0042b278(local_3c);
    (**(code **)(**(int **)(local_38 + 300) + 0x20))(0,param_1 + 0xabc);
    FUN_0042a282((int)local_3c);
  }
  local_40 = 0;
  do {
    FUN_00462b88();
    FUN_00570730(extraout_ECX_05,local_2c,"%s_NUMBER_%d");
    __strupr(local_2c);
    FUN_0061ae80(&local_38,local_2c);
    FUN_0040c639();
    FUN_0040c61c(&local_38);
    local_40 = local_40 + 1;
  } while (local_40 < 10);
  FUN_00462b88();
  FUN_00570730(extraout_ECX_06,local_2c,"%s_SEAT_FL");
  __strupr(local_2c);
  FUN_005b7b60(*(void **)(param_1 + 0x14),local_2c,0);
  FUN_004181f5();
  FUN_00462b88();
  FUN_00570730(extraout_ECX_07,local_2c,"%s_SEAT_FR");
  __strupr(local_2c);
  FUN_005b7b60(*(void **)(param_1 + 0x14),local_2c,0);
  FUN_004181f5();
  FUN_00462b88();
  FUN_00570730(extraout_ECX_08,local_2c,"%s_STWHEELRIM");
  __strupr(local_2c);
  FUN_005b7b60(*(void **)(param_1 + 0x14),local_2c,0);
  FUN_004181f5();
  FUN_005b7af0(*(void **)(param_1 + 0x14),"DRIVER_SEAT");
  FUN_004181f5();
  FUN_005b7b60(*(void **)(param_1 + 0x14),"DRIVER_HAND_L",0);
  FUN_004181f5();
  FUN_005b7b60(*(void **)(param_1 + 0x14),"DRIVER_HAND_R",0);
  FUN_004181f5();
  FUN_005b7b60(*(void **)(param_1 + 0x14),"DRIVER_GEARSHIFT",0);
  FUN_004181f5();
  FUN_0042a282((int)local_34);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

