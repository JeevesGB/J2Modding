// FUN_004ddac2 at 004ddac2

void __fastcall FUN_004ddac2(int *param_1)

{
  TaskStack *this;
  uint uVar1;
  
  uVar1 = 0;
  if (param_1[2] != 0) {
    do {
      this = *(TaskStack **)(*param_1 + uVar1 * 4);
      if (this != (TaskStack *)0x0) {
        Concurrency::details::TaskStack::_scalar_deleting_destructor_(this,1);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[2]);
  }
  FUN_009966c9();
  return;
}

