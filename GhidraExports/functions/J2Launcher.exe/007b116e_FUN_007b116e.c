// FUN_007b116e at 007b116e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_007b116e(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = thunk_FUN_004e26c3(s_d3d9_dll_00c8a6dc);
  if (iVar1 != 0) {
    _DAT_00a30848 = (code *)thunk_FUN_004e2787(iVar1,s_Direct3DCreate9_00c8a6cc);
    iVar2 = (*_DAT_00a30848)(0x20);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return iVar2;
}

