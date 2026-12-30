// FUN_00406514 at 00406514

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00406514(size_t param_1)

{
  int iVar1;
  void *pvVar2;
  undefined **local_10 [3];
  
  do {
    pvVar2 = _malloc(param_1);
    if (pvVar2 != (void *)0x0) {
      return;
    }
    iVar1 = __callnewh(param_1);
  } while (iVar1 != 0);
  if ((_DAT_00416540 & 1) == 0) {
    _DAT_00416540 = _DAT_00416540 | 1;
    std::bad_alloc::bad_alloc((bad_alloc *)&DAT_00416534);
    _atexit(FUN_00410a32);
  }
  std::exception::exception((exception *)local_10,(exception *)&DAT_00416534);
  local_10[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_10,&DAT_004131a0);
}

