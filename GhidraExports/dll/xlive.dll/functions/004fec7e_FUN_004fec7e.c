// FUN_004fec7e at 004fec7e

undefined4 FUN_004fec7e(int param_1,int param_2)

{
  LONG LVar1;
  HANDLE hHandle;
  undefined4 local_8;
  
  local_8 = 0x80004005;
  if ((DAT_00a6e9dc != 0) && (DAT_00a6e9d8 != 0)) {
    if (DAT_00a6e9bc != 0) {
      DAT_00a6e9bc = 0;
      InterlockedDecrement((LONG *)&DAT_00a6e8cc);
      InterlockedIncrement((LONG *)&DAT_00a6e8dc);
    }
    LVar1 = InterlockedCompareExchange(&DAT_00a6e8b0,0x20,0);
    if (LVar1 == 0) {
      if (DAT_00a6e9d8 == 0) {
        InterlockedCompareExchange(&DAT_00a6e8b0,0,0x20);
      }
      else {
        InterlockedIncrement((LONG *)&DAT_00a6e8dc);
        if (param_1 != 0) {
          hHandle = DAT_00a6e8f0;
          if (param_2 != 0) {
            hHandle = DAT_00a6e8f4;
          }
          WaitForSingleObject(hHandle,0xffffffff);
        }
        local_8 = 0;
      }
    }
  }
  return local_8;
}

