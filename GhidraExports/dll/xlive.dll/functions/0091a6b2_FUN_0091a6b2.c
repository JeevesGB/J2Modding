// FUN_0091a6b2 at 0091a6b2

void __thiscall FUN_0091a6b2(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x50) == 0) {
    *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_2 + 0x4c);
  }
  else {
    *(undefined4 *)(*(int *)(param_2 + 0x50) + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  }
  if (*(int *)(param_2 + 0x4c) == 0) {
    *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_2 + 0x50);
  }
  else {
    *(undefined4 *)(*(int *)(param_2 + 0x4c) + 0x50) = *(undefined4 *)(param_2 + 0x50);
  }
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0;
  return;
}

