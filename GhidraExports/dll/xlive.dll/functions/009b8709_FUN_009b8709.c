// FUN_009b8709 at 009b8709

void __thiscall FUN_009b8709(int param_1,undefined4 param_2)

{
  if ((*(uint *)(param_1 + 0x9c) & 2) == 0) {
    *(undefined4 *)(param_1 + 0x94) = 2;
    *(uint *)(param_1 + 0x9c) = *(uint *)(param_1 + 0x9c) | 0x40;
    FUN_009b7ef7();
    while (*(int **)(param_1 + 0x28) != (int *)(param_1 + 0x28)) {
      FUN_009ba5e3(param_2);
    }
    if (*(int *)(param_1 + 0x18) != -1) {
      FUN_009b856b(param_1);
    }
    *(uint *)(param_1 + 0x9c) = *(uint *)(param_1 + 0x9c) | 0x20;
    if (*(int *)(param_1 + 0x88) == 0) {
      FUN_009b828c();
    }
  }
  return;
}

