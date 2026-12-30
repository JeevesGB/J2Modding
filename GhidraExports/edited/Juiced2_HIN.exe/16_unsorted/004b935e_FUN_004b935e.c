// FUN_004b935e at 004b935e

undefined4 __fastcall FUN_004b935e(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  *(undefined4 *)(param_1 + 0x10) = 0x3f000000;
  iVar2 = FUN_0056a1a0("CARVIEWER3D",0);
  local_1c = 0;
  FUN_0044acb6();
  FUN_00499328();
  FUN_005fd310(&local_1c,*(undefined4 *)(iVar2 + 0x14c));
  FUN_0044acb6();
  FUN_00499328();
  FUN_0042b359();
  FUN_005c7c70();
  FUN_00499328();
  local_18 = 0;
  local_14 = DAT_007967f8;
  local_10 = 0;
  FUN_00544b30(1);
  FUN_00544cd0(4);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  FUN_005fcd50(*(undefined4 **)(param_1 + 0x14),&local_18);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(iVar2 + 0x23c) = uVar1;
  *(undefined4 *)(iVar2 + 0x238) = uVar1;
  local_18 = 0;
  local_14 = DAT_007967f8;
  local_10 = 0xc4160000;
  FUN_0049cb53(*(int *)(iVar2 + 0x180));
  return 1;
}

