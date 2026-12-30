// operator_new at 004035af

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * __cdecl operator_new(uint param_1)

{
  code *pcVar1;
  int iVar2;
  void *pvVar3;
  undefined **appuStack_10 [3];
  
  do {
    pvVar3 = _malloc(param_1);
    if (pvVar3 != (void *)0x0) {
      return pvVar3;
    }
    iVar2 = __callnewh(param_1);
  } while (iVar2 != 0);
  if ((_DAT_00441868 & 1) == 0) {
    _DAT_00441868 = _DAT_00441868 | 1;
    std::bad_alloc::bad_alloc((bad_alloc *)&DAT_0044185c);
    _atexit((_func_4879 *)&LAB_0040c170);
  }
  thunk_FUN_00cfdda0(&DAT_0044185c);
  appuStack_10[0] = std::bad_alloc::vftable;
  __CxxThrowException_8(appuStack_10,&DAT_0043e8d0);
  pcVar1 = (code *)swi(3);
  pvVar3 = (void *)(*pcVar1)();
  return pvVar3;
}

