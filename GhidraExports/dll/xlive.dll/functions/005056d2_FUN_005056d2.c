// FUN_005056d2 at 005056d2

void FUN_005056d2(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  HANDLE pvVar2;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_005055d6(param_1,local_210);
  if (-1 < iVar1) {
    pvVar2 = CreateFileW(local_210,(-(uint)(param_2 != 0) & 0xc0000000) + 0x80000000,0,
                         (LPSECURITY_ATTRIBUTES)0x0,3 - (param_2 != 0),2,(HANDLE)0x0);
    if ((pvVar2 == (HANDLE)0xffffffff) || (pvVar2 == (HANDLE)0x0)) {
      GetLastError();
    }
    else {
      *param_3 = pvVar2;
    }
  }
  FUN_0045228a();
  return;
}

