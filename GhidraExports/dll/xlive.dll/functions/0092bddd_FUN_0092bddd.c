// FUN_0092bddd at 0092bddd

void __fastcall FUN_0092bddd(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_004575c8;
  FUN_0092bdb4();
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  param_1[0x13] = 0;
  return;
}

