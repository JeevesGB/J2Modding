// FUN_008e2c0b at 008e2c0b

void __thiscall FUN_008e2c0b(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  
  FUN_008e2b49(param_2);
  iVar1 = *(int *)(param_1 + 0x15248 + param_2 * 4);
  if (iVar1 != 0) {
    *param_3 = *(undefined4 *)(iVar1 + 8);
    *param_4 = *(undefined4 *)(*(int *)(param_1 + 0x191b8 + param_2 * 4) + 8);
  }
  return;
}

