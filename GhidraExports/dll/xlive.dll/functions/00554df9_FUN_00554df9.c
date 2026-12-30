// FUN_00554df9 at 00554df9

void __fastcall FUN_00554df9(int *param_1)

{
  FUN_005430c2(param_1[1]);
  FUN_005430c2(param_1[3]);
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  if (*param_1 != 0) {
    FUN_00554d89(1);
  }
  return;
}

