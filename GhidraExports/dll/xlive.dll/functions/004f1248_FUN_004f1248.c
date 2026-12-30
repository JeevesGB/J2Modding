// FUN_004f1248 at 004f1248

int __thiscall
FUN_004f1248(undefined4 *param_1,LPCWSTR param_2,undefined4 *param_3,undefined4 *param_4)

{
  HANDLE pvVar1;
  DWORD dwMaximumSizeLow;
  LPVOID pvVar2;
  int iVar3;
  
  if ((param_3 == (undefined4 *)0x0) || (*param_3 = 0, param_4 == (undefined4 *)0x0)) {
    return -0x7fffbffd;
  }
  *param_4 = 0;
  if ((param_2 == (LPCWSTR)0x0) || (*param_2 == L'\0')) {
    return -0x7ff8ffa9;
  }
  if (param_1[3] != 0) {
    return -0x7ffb6cfe;
  }
  iVar3 = 0;
  pvVar1 = CreateFileW(param_2,0x80000000,5,(LPSECURITY_ATTRIBUTES)0x0,3,0x10000000,(HANDLE)0x0);
  *param_1 = pvVar1;
  if (pvVar1 == (HANDLE)0xffffffff) {
    iVar3 = FUN_004eff3d();
  }
  else {
    dwMaximumSizeLow = GetFileSize(pvVar1,(LPDWORD)0x0);
    param_1[2] = dwMaximumSizeLow;
    pvVar1 = CreateFileMappingW((HANDLE)*param_1,(LPSECURITY_ATTRIBUTES)0x0,2,0,dwMaximumSizeLow,
                                (LPCWSTR)0x0);
    param_1[1] = pvVar1;
    if ((pvVar1 == (HANDLE)0x0) && (iVar3 = FUN_004eff3d(), iVar3 < 0)) goto LAB_004f131d;
    pvVar2 = MapViewOfFile((HANDLE)param_1[1],4,0,0,param_1[2]);
    param_1[3] = pvVar2;
    if ((pvVar2 == (LPVOID)0x0) && (iVar3 = FUN_004eff3d(), iVar3 < 0)) goto LAB_004f131d;
    *param_3 = param_1[2];
    *param_4 = param_1[3];
  }
  if (-1 < iVar3) {
    return iVar3;
  }
LAB_004f131d:
  FUN_004f11dc();
  return iVar3;
}

