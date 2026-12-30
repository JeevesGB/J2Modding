// FUN_009742c6 at 009742c6

void __thiscall FUN_009742c6(int param_1,undefined4 *param_2)

{
  WCHAR *pWVar1;
  int iVar2;
  HRESULT HVar3;
  WCHAR *pWVar4;
  WCHAR *pWVar5;
  DWORD local_34;
  LPCWSTR local_30;
  int *local_2c;
  WCHAR local_28 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_2c = (int *)0x0;
  iVar2 = (**(code **)*param_2)(param_2,&DAT_004c904c,&local_2c);
  if (iVar2 == 0) {
    local_30 = (LPCWSTR)0x0;
    iVar2 = (**(code **)(*local_2c + 0xc))(local_2c,&local_30);
    if (iVar2 == 0) {
      local_34 = 0x10;
      HVar3 = UrlGetPartW(local_30,local_28,&local_34,2,0);
      if (HVar3 == 0) {
        pWVar5 = *(WCHAR **)(param_1 + 0x18);
        pWVar4 = local_28;
        do {
          if (((*pWVar4 != *pWVar5) || (*pWVar4 == L'\0')) ||
             (pWVar1 = pWVar4 + 1, *pWVar1 != pWVar5[1])) break;
          pWVar4 = pWVar4 + 2;
          pWVar5 = pWVar5 + 2;
        } while (*pWVar1 != L'\0');
      }
      SysFreeString(local_30);
    }
    (**(code **)(*local_2c + 8))(local_2c);
  }
  FUN_0045228a();
  return;
}

