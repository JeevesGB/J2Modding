// FUN_0086c361 at 0086c361

DWORD FUN_0086c361(HWND param_1,OLECHAR *param_2,LPCWSTR param_3,LPSTR param_4)

{
  ULONG cElements;
  WCHAR WVar1;
  HWND pHVar2;
  DWORD DVar3;
  LPCWSTR pWVar4;
  int iVar5;
  SAFEARRAY *psa;
  undefined2 local_50;
  undefined4 local_4e;
  undefined4 uStack_4a;
  undefined4 uStack_46;
  undefined2 uStack_42;
  undefined2 local_40;
  undefined4 local_3e;
  undefined4 uStack_3a;
  undefined4 uStack_36;
  undefined2 uStack_32;
  _union_2683 local_30;
  _union_2683 local_20;
  void *local_10;
  BSTR local_c;
  BSTR local_8;
  
  if (param_3 == (LPCWSTR)0x0) {
    DVar3 = 0;
  }
  else {
    DVar3 = FUN_0086b9f5(param_1);
  }
  if ((int)DVar3 < 0) {
    return DVar3;
  }
  param_3 = (LPCWSTR)0x0;
  if (param_4 != (LPSTR)0xfe) {
    DVar3 = FUN_0086c207(param_2,&param_2,&param_3);
  }
  if ((int)DVar3 < 0) {
    return DVar3;
  }
  local_c = SysAllocString(param_2);
  if (local_c == (BSTR)0x0) {
    return 0x8007000e;
  }
  local_8 = (BSTR)0x0;
  local_50 = 0;
  local_4e = 0;
  uStack_4a = 0;
  uStack_46 = 0;
  uStack_42 = 0;
  local_40 = 0;
  local_3e = 0;
  uStack_3a = 0;
  uStack_36 = 0;
  uStack_32 = 0;
  local_20.n2.vt = 0;
  local_20._2_4_ = 0;
  local_20.n2.wReserved3 = 0;
  local_20._8_2_ = 0;
  local_20._10_2_ = 0;
  local_20._12_2_ = 0;
  local_20._14_2_ = 0;
  local_30.n2.vt = 0;
  local_30._2_4_ = 0;
  local_30.n2.wReserved3 = 0;
  local_30._8_2_ = 0;
  local_30._10_2_ = 0;
  local_30._12_2_ = 0;
  local_30._14_2_ = 0;
  if (param_3 != (LPCWSTR)0x0) {
    local_8 = SysAllocString(L"Content-Type: application/x-www-form-urlencoded\r\n");
    if (local_8 != (BSTR)0x0) {
      local_30._8_2_ = SUB42(local_8,0);
      local_30._10_2_ = (undefined2)((uint)local_8 >> 0x10);
      local_30.n2.vt = 8;
      VariantInit((VARIANTARG *)&local_20.n2);
      pWVar4 = param_3;
      do {
        WVar1 = *pWVar4;
        pWVar4 = pWVar4 + 1;
      } while (WVar1 != L'\0');
      cElements = ((int)pWVar4 - (int)(param_3 + 1) >> 1) + 1;
      param_4 = (LPSTR)FUN_00543191(cElements);
      if (param_4 != (LPSTR)0x0) {
        iVar5 = WideCharToMultiByte(0xfde9,0,param_3,-1,param_4,cElements,(LPCSTR)0x0,(LPBOOL)0x0);
        if ((iVar5 == 0) && (DVar3 = GetLastError(), 0 < (int)DVar3)) {
          DVar3 = DVar3 & 0xffff | 0x80070000;
        }
        if (-1 < (int)DVar3) {
          psa = SafeArrayCreateVector(0x11,0,cElements);
          if (psa == (SAFEARRAY *)0x0) {
            DVar3 = 0x8007000e;
          }
          else {
            DVar3 = SafeArrayAccessData(psa,&local_10);
            memcpy(local_10,param_4,cElements);
            SafeArrayUnaccessData(psa);
            local_20.n2.vt = 0x2011;
            local_20._8_2_ = SUB42(psa,0);
            local_20._10_2_ = (undefined2)((uint)psa >> 0x10);
          }
        }
        FUN_005431b5(param_4);
        goto LAB_0086c4e9;
      }
    }
    DVar3 = 0x8007000e;
  }
LAB_0086c4e9:
  pHVar2 = param_1;
  if ((-1 < (int)DVar3) &&
     (DVar3 = (**(code **)(param_1->unused + 0xa4))(param_1,0xffffffff), -1 < (int)DVar3)) {
    param_1 = (HWND)0x0;
    DVar3 = (**(code **)(pHVar2->unused + 0x94))(pHVar2,&param_1);
    if ((-1 < (int)DVar3) && (param_1 != (HWND)0x0)) {
      SetForegroundWindow(param_1);
      DVar3 = (**(code **)(pHVar2->unused + 0x2c))
                        (pHVar2,local_c,&local_50,&local_40,&local_20,&local_30);
    }
  }
  if (local_8 != (BSTR)0x0) {
    VariantClear((VARIANTARG *)&local_30.n2);
    VariantClear((VARIANTARG *)&local_20.n2);
  }
  SysFreeString(local_c);
  return DVar3;
}

