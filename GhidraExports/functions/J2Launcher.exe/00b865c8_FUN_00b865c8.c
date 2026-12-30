// FUN_00b865c8 at 00b865c8

int FUN_00b865c8(void)

{
  int iVar1;
  int local_c;
  
  FUN_00b86a78();
  local_c = FUN_00b86678(1,0);
  if ((-1 < local_c) && (iVar1 = FUN_00b84d98(0x80000000,0x100112f0,0x2001f), iVar1 == 0)) {
    iVar1 = FUN_00b84cc8(0);
    if ((iVar1 != 0) && (iVar1 != 2)) {
      FUN_00b84c38();
      return iVar1;
    }
    local_c = FUN_00b84ca8(0x10011318);
    if ((local_c != 0) && (local_c != 2)) {
      FUN_00b84c38();
      return local_c;
    }
  }
  FUN_00b84c38();
  return local_c;
}

