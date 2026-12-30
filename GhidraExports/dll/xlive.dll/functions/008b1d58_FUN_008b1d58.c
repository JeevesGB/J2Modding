// FUN_008b1d58 at 008b1d58

void __fastcall FUN_008b1d58(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(param_1 + 0x28);
  uVar2 = FUN_008a362d(0x17a);
  FUN_0087dcf1(&local_10,uVar2,uVar1);
  FUN_00883e75(*(undefined4 *)(param_1 + 0x5c),local_10);
  uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 8))(param_1 + 0x28);
  FUN_00883e75(*(undefined4 *)(param_1 + 0x54),uVar1);
  FUN_0087cfb6();
  return;
}

