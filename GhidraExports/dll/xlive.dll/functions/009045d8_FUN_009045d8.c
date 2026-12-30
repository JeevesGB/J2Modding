// FUN_009045d8 at 009045d8

void __thiscall FUN_009045d8(int param_1,uint param_2)

{
  if (-*(int *)(param_1 + 0xd8) - 1U < param_2) {
    *(undefined4 *)(param_1 + 0xd8) = 0xffff;
  }
  else {
    param_2 = *(int *)(param_1 + 0xd8) + param_2;
    *(uint *)(param_1 + 0xd8) = param_2;
    if (0xffff < param_2) {
      *(undefined4 *)(param_1 + 0xd8) = 0xffff;
    }
  }
  return;
}

