// FUN_0088decc at 0088decc

undefined4 FUN_0088decc(void)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_00946df0(L"YouAsyncWorker",&local_c);
  if (-1 < iVar1) {
    iVar1 = FUN_0093e5b3(local_c,&local_8);
    if (-1 < iVar1) {
      FUN_0088d546();
      return local_8;
    }
  }
  return 0;
}

