// FUN_00af1a19 at 00af1a19

undefined4 FUN_00af1a19(void)

{
  undefined4 local_c;
  undefined4 local_8;
  
  _memset(&local_8,0,4);
  if (DAT_004236dc == (code *)0x0) {
    if ((DAT_004236e8 == 0) && (DAT_004236e8 = FUN_00483a83(&DAT_0041a8ac), DAT_004236e8 == 0)) {
      DAT_004236ec = 2;
      return local_8;
    }
    DAT_004236dc = (code *)switchD_00483135::caseD_fffffffd();
    if (DAT_004236dc == (code *)0x0) {
      DAT_004236ec = 1;
      return local_8;
    }
  }
  local_c = (*DAT_004236dc)();
  FUN_00af6c64(&local_8,&local_c,4);
  DAT_004236ec = 0;
  return local_8;
}

