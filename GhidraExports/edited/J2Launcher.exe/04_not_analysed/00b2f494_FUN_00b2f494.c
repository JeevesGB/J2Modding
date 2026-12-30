// FUN_00b2f494 at 00b2f494

int FUN_00b2f494(void)

{
  int iVar1;
  int local_c;
  
  FUN_00b2f944();
  local_c = FUN_00b2f544(1,0);
  if ((-1 < local_c) && (iVar1 = FUN_00b2dc64(0x80000000,0x100112f0,0x2001f), iVar1 == 0)) {
    iVar1 = FUN_00b2db94(0);
    if ((iVar1 != 0) && (iVar1 != 2)) {
      FUN_00b2db04();
      return iVar1;
    }
    local_c = FUN_00b2db74(0x10011318);
    if ((local_c != 0) && (local_c != 2)) {
      FUN_00b2db04();
      return local_c;
    }
  }
  FUN_00b2db04();
  return local_c;
}

