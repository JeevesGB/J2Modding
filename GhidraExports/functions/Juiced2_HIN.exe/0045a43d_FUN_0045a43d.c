// FUN_0045a43d at 0045a43d

void FUN_0045a43d(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float param_5
                 )

{
  uint *puVar1;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int iVar2;
  int iVar3;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_0045b4d3(param_1);
  FUN_0045d6a0();
  if (*(int *)(param_1 + 0x98) == 1) {
    puVar1 = (uint *)(*(int *)(param_1 + 0x1a8) + 0x10e4);
    *puVar1 = *puVar1 & 0xfffffeff;
  }
  local_38 = 0x3f800000;
  local_34 = 0;
  local_30 = 0;
  local_28 = 0;
  local_24 = 0x3f800000;
  local_20 = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x3f800000;
  FUN_0040d3ff(param_5);
  local_2c = param_2;
  local_1c = param_3;
  local_c = param_4;
  FUN_0045a297();
  FUN_005b69d0((undefined8 *)&local_38);
  FUN_0065ecf0(*(int *)(param_1 + 0x1a8));
  FUN_0048aefb(extraout_ECX);
  iVar2 = extraout_ECX_00;
  if (*(int *)(param_1 + 0x27c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x27c) + 0x44))();
    iVar2 = extraout_ECX_01;
  }
  if ((*(int *)(DAT_007992a8 + 0x1c) == 1) && (*(int *)(DAT_007a08e8 + 0x41c) == 5)) {
    FUN_0065f7d0();
    iVar2 = extraout_ECX_02;
  }
  iVar3 = iVar2;
  FUN_0042a234();
  FUN_005c4ca0(iVar2,iVar3);
  return;
}

