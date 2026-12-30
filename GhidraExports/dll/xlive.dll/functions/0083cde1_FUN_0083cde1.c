// FUN_0083cde1 at 0083cde1

void FUN_0083cde1(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_009d1d0e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  do {
    if ((DAT_00a71770 != 0) && (DAT_00a71768 != (HANDLE)0x0)) {
      SetEvent(DAT_00a71768);
      WaitForSingleObject(DAT_00a7176c,0xffffffff);
    }
    (**(code **)(*DAT_00a63f48 + 8))();
    Sleep(0x32);
  } while( true );
}

