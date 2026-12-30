// FUN_00b71950 at 00b71950

int FUN_00b71950(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  DWORD dwTlsIndex;
  code *pcVar3;
  char local_108 [256];
  int local_8;
  
  local_8 = 0;
  cVar1 = FUN_00b7173d();
  if (cVar1 == '\0') {
    if (param_2 != (int *)0x0) {
      *param_2 = 0;
    }
    dwTlsIndex = thunk_FUN_00b7b141(param_1);
    if (dwTlsIndex != 0) {
      pcVar3 = (code *)thunk_FUN_00b7b205(dwTlsIndex,&DAT_0040d590);
      if (pcVar3 != (code *)0x0) {
        iVar2 = (*pcVar3)();
        if (-1 < iVar2) {
          local_8 = 1;
        }
        if (param_2 != (int *)0x0) {
          *param_2 = iVar2;
        }
      }
      TlsFree(dwTlsIndex);
    }
  }
  else {
    local_8 = 0;
    _sprintf(local_108,(char *)&PTR_s_A05034A7B7F95F6F0779E822C93583_0040d5b4,param_1);
    iVar2 = FUN_00b718fe(0,&PTR_DAT_0040d5a4,local_108,&local_8);
    if ((local_8 != 0) && (iVar2 = 0, param_2 != (int *)0x0)) {
      *param_2 = local_8;
    }
    FUN_00b717b7();
    local_8 = iVar2;
  }
  return local_8;
}

