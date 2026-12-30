// FUN_006325c0 at 006325c0

void __fastcall FUN_006325c0(int param_1)

{
  int iVar1;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = *(undefined4 *)(param_1 + 0x194);
  local_c = *(undefined4 *)(param_1 + 0x198);
  local_8 = *(undefined4 *)(param_1 + 0x19c);
  puStack_1c = &local_10;
  uStack_28 = *(undefined4 *)(param_1 + 0x1f0);
  uStack_20 = 0;
  iVar1 = *(int *)(param_1 + 0x1d4) * 2;
  local_4 = 0x3f800000;
  iStack_2c = 0x632623;
  iStack_24 = iVar1;
  (**(code **)(**(int **)(param_1 + 0x1e4) + 4))();
  iStack_2c = param_1 + 0x1b4;
  uStack_30 = 2;
  (**(code **)(**(int **)(param_1 + 0x1e4) + 4))(*(undefined4 *)(param_1 + 0x1f0),iVar1);
  uStack_30 = *(undefined4 *)(param_1 + 0x194);
  iStack_2c = *(undefined4 *)(param_1 + 0x198);
  uStack_28 = *(undefined4 *)(param_1 + 0x19c);
  iStack_24 = 0x3f800000;
  (**(code **)(**(int **)(param_1 + 0x1e4) + 4))
            (*(undefined4 *)(param_1 + 0x1f0),iVar1 + 1,0,&uStack_30);
  (**(code **)(**(int **)(param_1 + 0x1e4) + 4))
            (*(undefined4 *)(param_1 + 0x1f0),iVar1 + 1,2,param_1 + 0x1c4);
  return;
}

