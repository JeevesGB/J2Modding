// FUN_00923f76 at 00923f76

void __thiscall FUN_00923f76(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x24) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x24) + 0x20) = *(undefined4 *)(param_2 + 0x20);
  }
  if (*(int *)(param_2 + 0x20) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x24) = *(undefined4 *)(param_2 + 0x24);
  }
  if (*(int *)(param_1 + 0x44) == param_2) {
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x20);
  }
  if (*(int *)(param_1 + 0x48) == param_2) {
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x24);
  }
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  return;
}

