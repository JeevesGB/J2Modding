// FUN_008779be at 008779be

undefined4 __thiscall FUN_008779be(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_2 + 8) = 1;
  FUN_00938c35(*(undefined4 *)(param_1 + 4),1);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x4d5c),0);
  param_2 = 0;
  (**(code **)(**(int **)(param_1 + 0x30) + 0x30))(*(int **)(param_1 + 0x30),&param_2);
  uVar2 = *(undefined4 *)(param_1 + 0x4dac);
  uVar1 = param_2;
  FUN_00875ebc(param_2,uVar2);
  FUN_00876911(uVar1,uVar2);
  return 0;
}

