// FUN_005457dc at 005457dc

void __fastcall FUN_005457dc(void *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0xbc));
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0xa0));
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x84));
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x68));
  _vector_destructor_iterator_(param_1,0x20,3,FUN_005452de);
  return;
}

