// FUN_00aef76b at 00aef76b

void FUN_00aef76b(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  while (param_1 != param_2) {
    param_3[-2] = param_2[-2];
    param_3[-1] = param_2[-1];
    param_2 = param_2 + -2;
    param_3 = param_3 + -2;
  }
  return;
}

