// FUN_00b719ff at 00b719ff

uint FUN_00b719ff(undefined4 param_1,uint *param_2)

{
  char cVar1;
  uint uVar2;
  DWORD dwTlsIndex;
  code *pcVar3;
  char local_108 [256];
  uint local_8;
  
  local_8 = 0;
  cVar1 = FUN_00b7173d();
  if (cVar1 == '\0') {
    if (param_2 != (uint *)0x0) {
      *param_2 = 0;
    }
    dwTlsIndex = thunk_FUN_00b7b141(param_1);
    if (dwTlsIndex != 0) {
      pcVar3 = (code *)thunk_FUN_00b7b205(dwTlsIndex,&PTR_DAT_0040d5bc);
      if (pcVar3 != (code *)0x0) {
        uVar2 = (*pcVar3)();
        local_8 = (uint)(-1 < (int)uVar2);
        if (param_2 != (uint *)0x0) {
          *param_2 = uVar2;
        }
      }
      TlsFree(dwTlsIndex);
    }
  }
  else {
    local_8 = 0;
    _sprintf(local_108,(char *)&PTR_LAB_0040d5d0,param_1);
    uVar2 = FUN_00b718fe(0,&PTR_DAT_0040d5a4,local_108,&local_8);
    if ((local_8 != 0) && (uVar2 = 0, param_2 != (uint *)0x0)) {
      *param_2 = local_8;
    }
    FUN_00b717b7();
    local_8 = uVar2;
  }
  return local_8;
}

