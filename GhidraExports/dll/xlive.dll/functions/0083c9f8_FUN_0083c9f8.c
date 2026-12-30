// FUN_0083c9f8 at 0083c9f8

undefined4 FUN_0083c9f8(void)

{
  if ((DAT_00a71770 == 0) && (DAT_00a71768 != (HANDLE)0x0)) {
    DAT_00a71770 = 1;
    WaitForSingleObject(DAT_00a71768,0xffffffff);
  }
  return 0;
}

