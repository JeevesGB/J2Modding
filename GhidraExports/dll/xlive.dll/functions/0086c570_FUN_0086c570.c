// FUN_0086c570 at 0086c570

DWORD FUN_0086c570(STRSAFE_PCNZWCH param_1,size_t param_2,undefined4 param_3)

{
  DWORD DVar1;
  DWORD DVar2;
  int iVar3;
  void *lpParameter;
  HANDLE pvVar4;
  uint local_c;
  int *local_8;
  
  DVar1 = CoInitializeEx((LPVOID)0x0,0);
  if (((DVar1 != 0) && (DVar1 != 1)) && (DVar1 != 0x80010106)) {
    return DVar1;
  }
  local_c = 0;
  DVar2 = FUN_0086bb5e(&local_c);
  if ((int)DVar2 < 0) goto LAB_0086c6b4;
  local_8 = (int *)0x0;
  if ((param_2 != 0) || (local_c != 0)) {
    iVar3 = FUN_00547620();
    if ((iVar3 != 0) && (iVar3 = FUN_00547699(), iVar3 == 0)) {
      local_c = 0;
      iVar3 = FUN_0086ba4a(&local_c);
      if ((iVar3 < 0) || ((local_c & 0xf0000000) < 0x80000000)) {
        DVar2 = FUN_0086bc5b(&local_8);
        goto LAB_0086c616;
      }
    }
    DVar2 = CoCreateInstance((IID *)&DAT_004522ec,(LPUNKNOWN)0x0,0x15,(IID *)&DAT_004522dc,&local_8)
    ;
  }
LAB_0086c616:
  if (((int)DVar2 < 0) || (local_8 == (int *)0x0)) {
    param_2 = 0;
    DVar2 = StringCchLengthW(param_1,0x208,&param_2);
    if (-1 < (int)DVar2) {
      iVar3 = param_2 + 1;
      lpParameter = malloc(iVar3 * 2);
      if (lpParameter == (void *)0x0) {
        DVar2 = 0x8007000e;
      }
      else {
        DVar2 = FID_conflict__StringCchCopyW_12(lpParameter,iVar3,param_1);
        if (-1 < (int)DVar2) {
          param_1 = (STRSAFE_PCNZWCH)0x0;
          pvVar4 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_0086bdef,lpParameter,0,
                                (LPDWORD)&param_1);
          if ((pvVar4 == (HANDLE)0x0) && (DVar2 = GetLastError(), 0 < (int)DVar2)) {
            DVar2 = DVar2 & 0xffff | 0x80070000;
          }
        }
      }
    }
  }
  else {
    DVar2 = FUN_0086c361(local_8,param_1,param_2,param_3);
    (**(code **)(*local_8 + 8))(local_8);
  }
LAB_0086c6b4:
  if ((DVar1 == 0) || (DVar1 == 1)) {
    CoUninitialize();
  }
  return DVar2;
}

