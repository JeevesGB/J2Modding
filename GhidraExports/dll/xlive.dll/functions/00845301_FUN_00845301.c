// FUN_00845301 at 00845301

void __fastcall FUN_00845301(int *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 4);
  if (LVar1 == 0) {
    if (param_1[5] != 0) {
      (*(code *)**(undefined4 **)param_1[5])(param_1);
      return;
    }
    (**(code **)(*param_1 + 8))(1);
  }
  return;
}

