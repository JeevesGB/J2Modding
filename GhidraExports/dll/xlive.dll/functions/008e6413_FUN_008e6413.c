// FUN_008e6413 at 008e6413

void FUN_008e6413(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 DWORD *param_5)

{
  int iVar1;
  BOOL BVar2;
  int iVar3;
  DWORD DVar4;
  DWORD DVar5;
  FILETIME *lpFileTime;
  FILETIME local_42c [32];
  _SYSTEMTIME local_32c;
  DWORD local_31c;
  DWORD *local_318;
  HANDLE local_314;
  int local_310;
  _FILETIME local_30c;
  undefined1 local_304 [504];
  CHAR local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_318 = param_5;
  if (param_5 == (DWORD *)0x0) goto LAB_008e65aa;
  GetSystemTimeAsFileTime(&local_30c);
  local_310 = 0;
  iVar1 = FUN_008e6125(local_304);
  if ((iVar1 < 0) || (iVar1 = FUN_008e60c0(local_304), iVar1 < 0)) {
LAB_008e657c:
    DVar4 = (local_30c.dwHighDateTime - 0xb01) + (uint)(0x51c87fff < local_30c.dwLowDateTime);
    DVar5 = local_30c.dwLowDateTime + 0xae378000;
  }
  else {
    FUN_00547ca0(local_10c,0x104,"accesstimes:\\%0I64X\\%08X",param_1,param_2,param_3);
    local_314 = CreateFileA(local_10c,0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    if ((local_314 != (HANDLE)0x0) && (local_314 != (HANDLE)0xffffffff)) {
      BVar2 = ReadFile(local_314,local_42c,0x100,&local_31c,(LPOVERLAPPED)0x0);
      if ((BVar2 != 0) && (local_31c == 0x100)) {
        iVar1 = 0;
        lpFileTime = local_42c;
        do {
          if ((((param_4 & 1 << ((byte)iVar1 & 0x1f)) != 0) &&
              (FileTimeToSystemTime(lpFileTime,&local_32c), lpFileTime->dwLowDateTime != 0)) &&
             (lpFileTime->dwHighDateTime != 0)) {
            local_310 = 1;
            iVar3 = FUN_008e5f91(&local_30c,lpFileTime);
            if (0 < iVar3) {
              local_30c.dwLowDateTime = lpFileTime->dwLowDateTime;
              local_30c.dwHighDateTime = lpFileTime->dwHighDateTime;
            }
          }
          iVar1 = iVar1 + 1;
          lpFileTime = lpFileTime + 1;
          param_5 = local_318;
        } while (iVar1 < 0x20);
      }
      Ordinal_5251(local_314);
    }
    FUN_008e63d2();
    DVar4 = local_30c.dwHighDateTime;
    DVar5 = local_30c.dwLowDateTime;
    if (local_310 == 0) goto LAB_008e657c;
  }
  *param_5 = DVar5;
  param_5[1] = DVar4;
LAB_008e65aa:
  FUN_0045228a();
  return;
}

