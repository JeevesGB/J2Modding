// FUN_009aeee4 at 009aeee4

undefined4 FUN_009aeee4(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined2 *)(param_2 + 1) = *(undefined2 *)(param_1 + 0x20);
  return 0;
}

