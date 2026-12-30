// FUN_00500eac at 00500eac

bool FUN_00500eac(undefined4 param_1)

{
  int iVar1;
  LONG LVar2;
  bool bVar3;
  
  iVar1 = FUN_00500492();
  if (iVar1 == 0) {
    bVar3 = DAT_00a6e9d8 == 0;
    if (!bVar3) {
      return bVar3;
    }
  }
  else {
    bVar3 = true;
  }
  LVar2 = InterlockedCompareExchange(&DAT_00a6e8b0,1,0);
  if (LVar2 == 0) {
    iVar1 = FUN_00500492();
    if ((iVar1 == 0) && (DAT_00a6e9d8 != 0)) {
      bVar3 = false;
      InterlockedExchange(&DAT_00a6e8b0,0);
    }
  }
  else {
    bVar3 = false;
  }
  if ((bVar3 != false) && (DAT_00a6e9d8 == 0)) {
    DAT_00a6e9e4 = param_1;
    iVar1 = FUN_00500492();
    DAT_00a6e248 = (uint)(iVar1 == 0);
  }
  return bVar3;
}

