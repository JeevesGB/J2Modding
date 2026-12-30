// FUN_0094c1e3 at 0094c1e3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0094c1e3(int param_1,int param_2)

{
  bool bVar1;
  HRESULT HVar2;
  int iVar3;
  int local_24;
  HWND local_20;
  int *local_1c;
  IID local_18;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((_DAT_00ab7c58 & 1) == 0) {
    _DAT_00ab7c58 = _DAT_00ab7c58 | 1;
    DAT_00ab7c54 = FUN_0094b3db();
  }
  if (DAT_00ab7c54 == 0) {
    if ((DAT_00a6b11c == 1) || (param_2 == 1)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    DAT_00a6b11c = param_2;
    if (bVar1) {
      if (param_2 == 0) {
        *(undefined4 *)(param_1 + 0x104) = 0;
      }
      local_20 = (HWND)(*DAT_00ab7bf8)(*(undefined4 *)(param_1 + 300));
      if ((local_20 != (HWND)0x0) && (param_2 != 0)) {
        SendMessageA(local_20,0x283,0x22,0);
      }
      HVar2 = CoInitialize((LPVOID)0x0);
      if (-1 < HVar2) {
        local_18.Data2 = 0x6c4a;
        local_18.Data3 = 0x4fdc;
        local_1c = (int *)0x0;
        local_18.Data1 = 0xebb08c45;
        local_18.Data4[0] = 0xae;
        local_18.Data4[1] = 'S';
        local_18.Data4[2] = 'N';
        local_18.Data4[3] = 0xb8;
        local_18.Data4[4] = 0xc4;
        local_18.Data4[5] = 199;
        local_18.Data4[6] = 0xdb;
        local_18.Data4[7] = 0x8e;
        HVar2 = CoCreateInstance(&local_18,(LPUNKNOWN)0x0,1,(IID *)&DAT_0045b484,&local_1c);
        if ((-1 < HVar2) && (local_1c != (int *)0x0)) {
          if (param_2 == 0) {
            iVar3 = (**(code **)(*local_1c + 0x2c))(local_1c,&local_24);
            if (-1 < iVar3) {
              DAT_00ab7c50 = local_24;
            }
            (**(code **)(*local_1c + 0x28))(local_1c,8);
          }
          else if (DAT_00ab7c50 != 0) {
            (**(code **)(*local_1c + 0x28))(local_1c,DAT_00ab7c50);
          }
          (**(code **)(*local_1c + 8))(local_1c);
        }
        CoUninitialize();
      }
      if ((local_20 != (HWND)0x0) && (param_2 == 0)) {
        SendMessageA(local_20,0x283,0x22,0);
        SendMessageA(local_20,0x283,0x21,0);
      }
    }
  }
  FUN_0045228a();
  return;
}

