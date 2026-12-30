// FUN_008a175a at 008a175a

void FUN_008a175a(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  DWORD DVar4;
  HANDLE pvVar5;
  DWORD local_120 [2];
  DWORD local_118;
  LPSTR local_114;
  int local_110;
  CHAR local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_110 = 5;
  iVar2 = FUN_008a15da(local_10c,0x104,"\\\\.\\pipe\\GFWLive\\",&local_114,local_120,0);
  if (-1 < iVar2) {
    local_118 = local_120[0];
    uVar3 = GetUserNameExA(6,local_114,&local_118);
    uVar3 = uVar3 & 0xff;
    DVar4 = GetLastError();
    if ((DVar4 == 0x54b) || (DVar4 == 0x534)) {
      uVar3 = GetUserNameA(local_114,&local_118);
    }
    if (uVar3 != 0) {
      do {
        pvVar5 = CreateFileA(local_10c,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
        *param_1 = pvVar5;
        if (pvVar5 != (HANDLE)0xffffffff) {
          cVar1 = FUN_008a1436(pvVar5);
          if (cVar1 == '\0') {
            CloseHandle((HANDLE)*param_1);
            *param_1 = 0xffffffff;
          }
          break;
        }
        DVar4 = GetLastError();
        if (DVar4 != 0xe7) break;
        Sleep(100);
        local_110 = local_110 + -1;
      } while (0 < local_110);
    }
  }
  FUN_0045228a();
  return;
}

