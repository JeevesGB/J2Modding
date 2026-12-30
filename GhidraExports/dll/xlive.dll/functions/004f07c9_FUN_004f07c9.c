// FUN_004f07c9 at 004f07c9

uint __thiscall FUN_004f07c9(int *param_1,undefined4 param_2,LPCWSTR param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int local_c;
  uint local_8;
  
  if (param_1[4] == 0) {
    local_8 = 0x8004bb21;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 9));
    local_c = 0;
    local_8 = FUN_004f0354(param_2,&local_c);
    iVar1 = local_c;
    if (-1 < (int)local_8) {
      iVar2 = local_c * 0x214;
      local_8 = FUN_004f157a(4,&param_2,1,param_4);
      if ((((-1 < (int)local_8) && (param_3 != (LPCWSTR)0x0)) && (*param_3 != L'\0')) &&
         (iVar1 = lstrcmpiW(param_3,(LPCWSTR)(*param_1 + 8 +
                                             (*(int *)(*param_1 + 0x210 + iVar2) + iVar1 * 0x10a) *
                                             2)), iVar1 != 0)) {
        local_8 = DAT_00a62970 & 0x80049303 | DAT_00a6296c & 8;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 9));
  }
  return local_8;
}

