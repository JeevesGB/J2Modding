// FUN_007612d9 at 007612d9

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

char FUN_007612d9(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_140c [5120];
  void *local_c;
  undefined4 local_8;
  
  local_8 = 0x7612e6;
  _memset(&local_8,0,4);
  iVar1 = FUN_00475a19(local_8);
  if (iVar1 == 0) {
    iVar1 = FUN_004756fb(local_8);
    if (iVar1 != 0) {
      iVar1 = FUN_00475836(local_8);
      return '\x01' - (iVar1 != 0);
    }
  }
  else {
    iVar1 = FUN_00475a5b();
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        return '\x01';
      }
      uVar2 = FUN_00489380(local_140c,s_needElevation___check_failed__co_00c7da58,iVar1);
      FUN_004e1a9a(uVar2);
      if (local_c == (void *)0x0) {
        return '\x01';
      }
      _free(local_c);
      return '\x01';
    }
  }
  return '\0';
}

