// FUN_0094c8db at 0094c8db

int FUN_0094c8db(undefined4 param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  local_8 = FUN_0093eb31(param_1,DAT_00ab6134);
  if (local_8 == 0) {
    FUN_00938d27(param_1,&local_8);
    while (local_8 != 0) {
      local_c = FUN_0094c8db(local_8);
      if (local_c != 0) {
        return local_c;
      }
      FUN_00938da7(local_8,&local_8);
    }
  }
  else {
    iVar1 = FUN_0093e5b3(local_8,&local_c);
    if (-1 < iVar1) {
      return local_c;
    }
  }
  return 0;
}

