// FUN_0083eaa3 at 0083eaa3

void __fastcall FUN_0083eaa3(undefined4 *param_1)

{
  *param_1 = CriticalSection::vftable;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  return;
}

