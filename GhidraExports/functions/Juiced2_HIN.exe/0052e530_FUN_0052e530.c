// FUN_0052e530 at 0052e530

void FUN_0052e530(int param_1,undefined4 param_2,undefined4 param_3)

{
  int in_EAX;
  undefined4 in_XMM0_Da;
  
  *(undefined4 *)(in_EAX + 0xc) = in_XMM0_Da;
  if (param_1 == 0) {
    *(undefined4 *)(in_EAX + 8) = in_XMM0_Da;
  }
  *(undefined4 *)(in_EAX + 0x10) = param_2;
  *(undefined4 *)(in_EAX + 0x14) = param_3;
  if (*(int **)(in_EAX + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(in_EAX + 0x2c) + 0x20))(*(undefined4 *)(in_EAX + 8));
  }
  return;
}

