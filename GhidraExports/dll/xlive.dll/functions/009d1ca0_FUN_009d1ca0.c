// FUN_009d1ca0 at 009d1ca0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009d1ca0(undefined4 param_1,undefined4 param_2)

{
  LONG LVar1;
  LARGE_INTEGER local_c;
  
  while( true ) {
    LVar1 = InterlockedCompareExchange((LONG *)&DAT_00abeb44,1,0);
    if (LVar1 == 0) break;
    Sleep(0);
  }
  if (DAT_00abeb48 == 0) {
    QueryPerformanceCounter(&local_c);
    FUN_009a6940(&DAT_00abea40,&local_c,8);
    DAT_00abeb48 = 1;
  }
  FUN_009a67f3(&DAT_00abea40,param_1,param_2);
  _DAT_00abeb44 = 0;
  return;
}

