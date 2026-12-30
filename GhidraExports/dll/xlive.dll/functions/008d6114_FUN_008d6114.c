// FUN_008d6114 at 008d6114

undefined4 __fastcall FUN_008d6114(undefined4 *param_1)

{
  LONG LVar1;
  
  while( true ) {
    LVar1 = InterlockedCompareExchange(param_1 + 1,1,0);
    if (LVar1 != 1) break;
    SleepEx(10,0);
  }
  LOCK();
  UNLOCK();
  return *param_1;
}

