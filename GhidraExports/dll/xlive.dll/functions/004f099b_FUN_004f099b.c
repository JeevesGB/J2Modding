// FUN_004f099b at 004f099b

DWORD FUN_004f099b(short *param_1,undefined4 *param_2,LPWSTR param_3)

{
  short *psVar1;
  LPWSTR lpFilename;
  DWORD DVar2;
  bool bVar3;
  undefined1 local_10 [4];
  LPCWSTR local_c;
  HMODULE local_8;
  
  lpFilename = param_3;
  psVar1 = param_1;
  *param_3 = L'\0';
  local_8 = (HMODULE)0x0;
  local_c = (LPCWSTR)0x0;
  param_3 = (LPWSTR)FUN_004f08f3(param_1,&local_c,&param_1,&param_3);
  if ((int)param_3 < 0) goto LAB_004f0a77;
  local_c = psVar1 + (int)local_c;
  local_8 = GetModuleHandleW(local_c);
  if (local_8 == (HMODULE)0x0) {
    param_3 = (LPWSTR)FUN_004eff3d();
    goto LAB_004f0a77;
  }
  SetLastError(0);
  DVar2 = GetModuleFileNameW(local_8,lpFilename,0x104);
  if (DVar2 == 0) {
    param_3 = (LPWSTR)GetLastError();
    bVar3 = param_3 == (LPWSTR)0x0;
    if (!bVar3) goto LAB_004f0a29;
    param_3 = (LPWSTR)0x507;
  }
  else {
    if (DVar2 != 0x104) {
      if ((psVar1 != (short *)0x0) && (*psVar1 != 0)) {
        param_1 = (short *)0x0;
        param_3 = (LPWSTR)FUN_004f08f3(lpFilename,&param_1,local_10,&param_3);
        if (-1 < (int)param_3) {
          FUN_004f03ec(lpFilename + (int)param_1,lpFilename + 0x104,local_c);
        }
      }
      goto LAB_004f0a77;
    }
    param_3 = (LPWSTR)0x7a;
    bVar3 = false;
LAB_004f0a29:
    if (bVar3 || (int)param_3 < 0) goto LAB_004f0a77;
  }
  param_3 = (LPWSTR)((uint)param_3 & 0xffff | 0x80070000);
LAB_004f0a77:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = local_8;
  }
  return (DWORD)param_3;
}

