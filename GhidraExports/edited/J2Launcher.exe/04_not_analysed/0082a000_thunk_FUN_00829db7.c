// thunk_FUN_00829db7 at 0082a000

void __fastcall thunk_FUN_00829db7(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c951e8;
  if ((param_1[3] != 0) && ((int *)param_1[2] != (int *)0x0)) {
    (**(code **)(*(int *)param_1[2] + 4))(param_1[3]);
  }
  return;
}

