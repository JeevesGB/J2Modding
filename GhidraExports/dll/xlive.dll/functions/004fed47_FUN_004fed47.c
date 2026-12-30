// FUN_004fed47 at 004fed47

void FUN_004fed47(undefined4 param_1,int param_2)

{
  LONG LVar1;
  
  LVar1 = InterlockedCompareExchange(&DAT_00a6e8b0,(-(uint)(param_2 != 0) & 0x70) + 0x10,0);
  if (LVar1 == 0) {
    InterlockedIncrement((LONG *)&DAT_00a6e8dc);
  }
  return;
}

