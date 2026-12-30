// FUN_0054982b at 0054982b

void FUN_0054982b(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,DWORD param_6,DWORD param_7,int param_8,byte param_9)

{
  int iVar1;
  HANDLE pvVar2;
  DWORD dwCreationDisposition;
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
    if ((param_9 & 1) == 0) {
      dwCreationDisposition = 0;
      if (param_8 == 1) {
        dwCreationDisposition = 4;
      }
      else if (param_8 == 2) {
        dwCreationDisposition = 1;
      }
      else if (param_8 == 3) {
        dwCreationDisposition = 3;
      }
      else if (param_8 == 4) {
        dwCreationDisposition = 5;
      }
      else if (param_8 == 5) {
        dwCreationDisposition = 2;
      }
      if ((param_2 & 0x120089) == 0x120089) {
        param_2 = param_2 | 0x80000000;
      }
      if ((param_2 & 0x120116) == 0x120116) {
        param_2 = param_2 | 0x40000000;
      }
      if ((param_2 & 0x1200a0) == 0x1200a0) {
        param_2 = param_2 | 0x20000000;
      }
      pvVar2 = CreateFileW(local_214,param_2 & 0xf0000000,param_7,(LPSECURITY_ATTRIBUTES)0x0,
                           dwCreationDisposition,param_6,(HANDLE)0x0);
      if (pvVar2 == (HANDLE)0xffffffff) {
        GetLastError();
      }
      else {
        *param_1 = pvVar2;
      }
    }
    else {
      SHCreateDirectoryExW((HWND)0x0,local_214,(SECURITY_ATTRIBUTES *)0x0);
    }
    if (local_214 != (LPCWSTR)0x0) {
      FUN_005431b5(local_214);
    }
  }
  FUN_0045228a();
  return;
}

