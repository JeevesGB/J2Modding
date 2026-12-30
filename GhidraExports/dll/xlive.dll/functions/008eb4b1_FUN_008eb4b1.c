// FUN_008eb4b1 at 008eb4b1

void __thiscall FUN_008eb4b1(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(*(int *)(param_1 + 8) + 4) = param_2;
  uVar1 = FUN_008ec6e7(param_2);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = uVar1;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x10) = 0;
  return;
}

