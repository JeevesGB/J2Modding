// FUN_008d6184 at 008d6184

void __fastcall FUN_008d6184(int param_1)

{
  LOCK();
  UNLOCK();
  InterlockedCompareExchange((LONG *)(param_1 + 4),0,1);
  return;
}

