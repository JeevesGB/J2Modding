// FUN_008321ac at 008321ac

void FUN_008321ac(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*(code **)(*param_1 + 0xc) != (code *)0x0) {
      (**(code **)(*param_1 + 0xc))(param_1);
    }
    FUN_0076374b(param_1);
  }
  return;
}

