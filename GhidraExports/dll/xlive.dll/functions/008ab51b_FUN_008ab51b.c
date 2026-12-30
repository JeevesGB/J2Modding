// FUN_008ab51b at 008ab51b

undefined4 FUN_008ab51b(void)

{
  int iVar1;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 0;
  iVar1 = FUN_008ab0cc(&local_c);
  if (iVar1 == 0) {
    return local_8;
  }
  if (-1 < local_c) {
    iVar1 = FUN_008aaffe(&local_c);
    if (iVar1 == 0) {
      return local_8;
    }
    if (-1 < local_c) {
      local_10 = 0;
      local_c = 0;
      iVar1 = FUN_009caeb7(&local_10,&local_c);
      if (((iVar1 < 0) || (local_c == 0)) || (iVar1 = FUN_008ab1c9(local_10,local_c), iVar1 != 0)) {
        local_8 = 1;
      }
      else {
        FUN_008ab1e3(local_10,local_c);
      }
      FUN_005431b5(local_10);
      return local_8;
    }
  }
  return 1;
}

