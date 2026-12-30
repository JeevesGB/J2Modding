// FUN_008790f9 at 008790f9

void __fastcall FUN_008790f9(undefined4 *param_1)

{
  param_1[0x1a] = 0;
  *param_1 = &PTR_FUN_0043e9b8;
  param_1[2] = &PTR_FUN_0043e9b4;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  return;
}

