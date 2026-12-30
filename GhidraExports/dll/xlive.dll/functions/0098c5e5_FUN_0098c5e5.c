// FUN_0098c5e5 at 0098c5e5

void FUN_0098c5e5(int *param_1,int *param_2)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    if ((param_2 == (int *)0x0) || (*param_1 != *param_2)) {
      FUN_0099d22f();
      FUN_0099e5f6();
    }
    *param_1 = 0;
  }
  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    FUN_0099d22f();
    FUN_0099e5f6();
    *param_2 = 0;
  }
  return;
}

