// FUN_009241b3 at 009241b3

void __thiscall FUN_009241b3(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x1c) == 0) {
    *(undefined4 *)(param_1 + (*(uint *)(param_2 + 8) % 0x11) * 4) = *(undefined4 *)(param_2 + 0x18)
    ;
  }
  else {
    *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x18) = *(undefined4 *)(param_2 + 0x18);
  }
  if (*(int *)(param_2 + 0x18) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  }
  FUN_00923f76(param_2);
  return;
}

