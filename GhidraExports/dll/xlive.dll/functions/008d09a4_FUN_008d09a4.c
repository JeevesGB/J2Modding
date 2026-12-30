// FUN_008d09a4 at 008d09a4

undefined4 __thiscall FUN_008d09a4(int param_1,int *param_2)

{
  if (*param_2 == 3) {
    if (*(int *)(param_1 + 0x28) == 1) {
      FUN_0093accb(*(undefined4 *)(param_1 + 0xc),0xff);
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return 0;
}

