// FUN_00539700 at 00539700

undefined4 FUN_00539700(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint in_EAX;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x58);
  (**(code **)(*(int *)(param_1 + 0xc) + 8))();
  uVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + param_2 * 4) + 0x58))(param_3);
  (*(code *)**(undefined4 **)(param_1 + 0xc))();
  *(undefined4 *)((in_EAX % uVar1) * 0x2c + 8 + *(int *)(param_1 + 0x54)) = uVar2;
  return 0;
}

