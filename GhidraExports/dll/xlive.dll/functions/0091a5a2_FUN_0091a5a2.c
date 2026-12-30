// FUN_0091a5a2 at 0091a5a2

void __thiscall FUN_0091a5a2(int param_1,int param_2)

{
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x1c) == 0) {
      *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_2 + 0x18);
    }
    else {
      *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x18) = *(undefined4 *)(param_2 + 0x18);
    }
    if (*(int *)(param_2 + 0x18) != 0) {
      *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    }
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined4 *)(param_2 + 0x1c) = 0;
    *(undefined1 *)(param_2 + 0x28) = 0;
  }
  return;
}

