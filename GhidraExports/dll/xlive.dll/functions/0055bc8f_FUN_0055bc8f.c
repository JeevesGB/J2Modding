// FUN_0055bc8f at 0055bc8f

void __fastcall FUN_0055bc8f(void *param_1)

{
  int local_c;
  
  local_c = 4;
  do {
    FUN_0055bd7e();
    thunk_FUN_0055cc93();
    local_c = local_c + -1;
  } while (local_c != 0);
  _vector_destructor_iterator_
            ((void *)((int)param_1 + 0x140),0x34,4,(_func_void_void_ptr *)&LAB_0055ccc6);
  _vector_destructor_iterator_(param_1,0x50,4,(_func_void_void_ptr *)&LAB_0055bd34);
  return;
}

