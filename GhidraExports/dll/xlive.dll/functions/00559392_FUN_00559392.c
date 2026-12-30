// FUN_00559392 at 00559392

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00559392(void)

{
  int iVar1;
  int local_8;
  
  local_8 = -0x7fffbffb;
  if (DAT_00a713ac == 0) {
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00a71358);
    DAT_00a713ac = 1;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a71358);
  if (DAT_00a713a4 == 0) {
    if ((DAT_00a713a0 == 0) && (iVar1 = FUN_00543057(0x20000000,0x20000,&DAT_00a713a0), iVar1 < 0))
    {
      return iVar1;
    }
    local_8 = FUN_00559032();
    if (local_8 < 0) {
      return local_8;
    }
    if (DAT_00a71390 == 0) {
      DAT_00a71390 = FUN_00559078(8,0x4000,0x40,0x40);
      if (DAT_00a71390 == 0) {
        return local_8;
      }
      DAT_00a71394 = DAT_00a71384;
    }
    if (DAT_00a71388 == 0) {
      DAT_00a71388 = FUN_00559078(0x20,0x1000,0x20,0x20);
      if (DAT_00a71388 == 0) {
        return local_8;
      }
      DAT_00a7138c = DAT_00a71384;
    }
    DAT_00a71380 = DAT_00a71390;
    DAT_00a71370 = 1;
    DAT_00a71384 = DAT_00a71394;
    DAT_00a71374 = 0x4000;
    _DAT_00a71378 = 0x40;
    _DAT_00a7137c = 0x40;
    DAT_00a713a4 = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a71358);
  return local_8;
}

