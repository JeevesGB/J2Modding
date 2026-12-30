// FUN_009b985c at 009b985c

void __thiscall FUN_009b985c(int param_1,undefined4 param_2,int param_3)

{
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xffffffef;
  if (*(int *)(param_3 + 4) != 0) {
    FUN_009b7736(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_3 + 4) = 0;
  }
  FUN_009b969f();
  return;
}

