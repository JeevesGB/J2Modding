// FUN_00549a56 at 00549a56

void FUN_00549a56(undefined4 *param_1,DWORD param_2,undefined4 param_3,undefined4 param_4,
                 DWORD param_5)

{
  int iVar1;
  HANDLE pvVar2;
  undefined2 local_21c;
  undefined2 local_21a;
  undefined1 *local_218;
  LPCWSTR local_214;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_218 = local_210;
  local_21a = 0x208;
  local_21c = 0x208;
  iVar1 = FUN_0055b345(param_3,&local_21c);
  if ((-1 < iVar1) && (iVar1 = FUN_0097518d(local_218,&local_214), -1 < iVar1)) {
    pvVar2 = CreateFileW(local_214,param_2,param_5,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    if (pvVar2 == (HANDLE)0xffffffff) {
      GetLastError();
    }
    else {
      *param_1 = pvVar2;
    }
    if (local_214 != (LPCWSTR)0x0) {
      FUN_005431b5(local_214);
    }
  }
  FUN_0045228a();
  return;
}

