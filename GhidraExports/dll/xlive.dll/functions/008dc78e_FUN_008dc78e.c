// FUN_008dc78e at 008dc78e

void __fastcall FUN_008dc78e(LPCRITICAL_SECTION param_1)

{
  DeleteCriticalSection(param_1);
  _vector_destructor_iterator_
            (&param_1[0xb0a].RecursionCount,0x348,4,(_func_void_void_ptr *)&LAB_008dc786);
  FUN_008dc75b();
  FUN_008dc567();
  return;
}

