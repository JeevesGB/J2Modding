// FUN_0050104f at 0050104f

undefined4 FUN_0050104f(int param_1,int param_2)

{
  LONG LVar1;
  HANDLE hHandle;
  DWORD DVar2;
  undefined4 uVar3;
  
  uVar3 = 0x80004005;
  FUN_00545431(1);
  if (DAT_00a6e9dc != 0) {
    while (LVar1 = InterlockedCompareExchange(&DAT_00a6e8b0,0,0), LVar1 != 0) {
      FUN_00500a56(0);
    }
    if (DAT_00a6e9d8 != 0) {
      InterlockedCompareExchange(&DAT_00a6e8b0,0x20,0);
      while (LVar1 = InterlockedCompareExchange(&DAT_00a6e8b0,0,0), LVar1 != 0) {
        FUN_00500a56(0);
      }
      InterlockedIncrement((LONG *)&DAT_00a6e8dc);
      if (param_1 != 0) {
        while( true ) {
          hHandle = DAT_00a6e8f4;
          if (param_2 == 0) {
            hHandle = DAT_00a6e8f0;
          }
          DVar2 = WaitForSingleObject(hHandle,0x10);
          if (DVar2 != 0x102) break;
          FUN_00500a56(0);
        }
      }
    }
    uVar3 = 0;
  }
  FUN_00545431(0xffffffff);
  return uVar3;
}

