// FUN_004ae046 at 004ae046

void __fastcall FUN_004ae046(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 *local_84;
  int local_80 [4];
  int local_70;
  int local_60 [4];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_84;
  uVar1 = FUN_0056a1a0("EDITMENU",0);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = FUN_0056a1a0("DISTANCE",0);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  uVar1 = FUN_0056a1a0("MODEHIDE",0);
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  uVar1 = FUN_0056a1a0("DATE",0);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  uVar1 = FUN_0056a1a0("ORIGIN",0);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  uVar1 = FUN_0056a1a0("LOCATIONNAME",0);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  uVar1 = FUN_0056a1a0("LAPNUMBERS",0);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  uVar1 = FUN_0056a1a0("CARNUMBERS",0);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  uVar1 = FUN_0056a1a0("ROUTENAME",0);
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  uVar1 = FUN_0056a1a0("DIFFICULTYTEXT",0);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  uVar1 = FUN_0056a1a0("MAPBOX01",0);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar1 = FUN_0056a1a0("MAPBOX02",0);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  puVar2 = FUN_004ace01();
  local_84 = puVar2 + 3;
  if (puVar2[8] == 0) {
    FUN_00564870(*(int *)(param_1 + 0x38),-1);
  }
  else {
    FUN_0040c436(local_80);
    FUN_005649e0();
    if (local_80[0] != 0) {
      FUN_0056e3b0(local_80[0]);
    }
  }
  FUN_0040c436(local_60);
  FUN_005649e0();
  FUN_0040c570(*(char **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + local_84[1] * 4
                                  ) + 4));
  FUN_00570730(extraout_ECX,local_50,"Racelab_%s");
  FUN_00548270(local_50);
  iVar3 = FUN_004a99a3();
  FUN_00555530(*(uint *)(iVar3 + 0x18));
  FUN_00564960();
  FUN_00564960();
  FUN_00570730(extraout_ECX_00,local_50,"Laps  %d");
  FUN_00564960();
  FUN_00570730(extraout_ECX_01,local_50,"Cars  %d");
  FUN_00564960();
  FUN_0049db56();
  FUN_005649e0();
  uVar1 = 0;
  if (local_80[0] != 0) {
    FUN_0056e3b0(local_80[0]);
    uVar1 = extraout_ECX_02;
  }
  FUN_00409a44(uVar1,local_50);
  FUN_00564960();
  FUN_00424736();
  FUN_006bc496();
  FUN_00570730(extraout_ECX_03,local_50,"%d KM");
  FUN_00564960();
  FUN_0040c436(local_80);
  FUN_005649e0();
  iVar3 = DAT_007a08e8;
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  (**(code **)(**(int **)(iVar3 + 0x3d8) + 0x34))();
  if (local_80[0] != 0) {
    FUN_0056e3b0(local_80[0]);
  }
  if (local_70 != 0) {
    FUN_0056e3b0(local_70);
  }
  if (local_60[0] != 0) {
    FUN_0056e3b0(local_60[0]);
  }
  __security_check_cookie(local_c ^ (uint)&local_84);
  return;
}

