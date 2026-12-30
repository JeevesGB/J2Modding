// FUN_009ab1e4 at 009ab1e4

void FUN_009ab1e4(void)

{
  DWORD Exchange;
  LONG LVar1;
  
  Exchange = GetCurrentThreadId();
  do {
    LVar1 = InterlockedCompareExchange((LONG *)&DAT_00abe8ac,Exchange,0);
  } while (LVar1 != 0);
  return;
}

