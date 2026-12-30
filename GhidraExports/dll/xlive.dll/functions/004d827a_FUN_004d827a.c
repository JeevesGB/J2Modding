// FUN_004d827a at 004d827a

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_004d827a(undefined4 *param_1,LPCWSTR param_2,undefined4 param_3)

{
  HRESULT HVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  DWORD local_1098;
  DWORD local_1094;
  WCHAR local_1090 [2084];
  WCHAR local_48 [32];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_1094 = 0x824;
  HVar1 = UrlGetPartW(param_2,local_1090,&local_1094,2,0);
  if (-1 < HVar1) {
    iVar4 = param_1[6];
    local_1098 = 0x824;
    HVar1 = UrlGetPartW(param_2,local_48,&local_1098,5,0);
    if (HVar1 < 0) {
      iVar3 = 0;
      uVar2 = 0;
    }
    else {
      uVar2 = _wtoi(local_48);
      uVar2 = uVar2 & 0xffff;
      iVar3 = local_1098 + 1;
    }
    iVar4 = FUN_004d816d(local_1090,param_3,param_2 + iVar3 + (iVar4 != 0) + 8 + local_1094,uVar2);
    if (-1 < iVar4) {
      iVar4 = FUN_004d8a4f(*param_1,param_2,param_1 + 3);
      if (iVar4 == 0) {
        if ((param_1[3] == 3) && (param_1[5] == 0)) {
          param_1[5] = L"<local>";
          FUN_004d824d();
          param_1[5] = 0;
        }
        else {
          FUN_004d824d();
        }
      }
    }
  }
  FUN_0045228a();
  return;
}

