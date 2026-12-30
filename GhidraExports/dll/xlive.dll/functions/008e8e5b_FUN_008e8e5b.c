// FUN_008e8e5b at 008e8e5b

undefined4 __thiscall FUN_008e8e5b(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = 0x8000000a;
  }
  else {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 4);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    *(uint *)(param_1 + 8) = (*(int *)(param_1 + 8) + 1U) % *(uint *)(param_1 + 0x14);
  }
  return uVar1;
}

