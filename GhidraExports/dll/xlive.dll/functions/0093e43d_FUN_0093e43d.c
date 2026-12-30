// FUN_0093e43d at 0093e43d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0093e43d(int param_1)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab6400);
  if (param_1 + DAT_00ab6430 < 0x1000) {
    _DAT_00ab642c = _DAT_00ab642c + 1;
    iVar1 = DAT_00ab6430 + DAT_00ab6428;
    DAT_00ab6430 = param_1 + DAT_00ab6430 + 7 & 0xfffffff8;
  }
  else {
    iVar1 = FUN_00936e15(param_1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab6400);
  return iVar1;
}

