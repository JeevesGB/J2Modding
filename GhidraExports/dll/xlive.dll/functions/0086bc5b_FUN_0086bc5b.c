// FUN_0086bc5b at 0086bc5b

DWORD FUN_0086bc5b(undefined4 *param_1)

{
  FARPROC pFVar1;
  DWORD DVar2;
  undefined4 local_44;
  undefined4 local_40;
  DWORD local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;
  undefined4 uStack_28;
  HMODULE local_24;
  HWND local_20;
  DWORD local_1c;
  int *local_18;
  uint local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  local_24 = LoadLibraryW(L"ieframe.dll");
  if (local_24 == (HMODULE)0x0) {
    DVar2 = GetLastError();
    if (0 < (int)DVar2) {
      DVar2 = DVar2 & 0xffff | 0x80070000;
    }
  }
  else {
    pFVar1 = GetProcAddress(local_24,"IELaunchURL");
    if (pFVar1 == (FARPROC)0x0) {
      DVar2 = GetLastError();
      if (0 < (int)DVar2) {
        DVar2 = DVar2 & 0xffff | 0x80070000;
      }
    }
    else {
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      uStack_38 = 0;
      DVar2 = (*pFVar1)(0,&local_44,0);
      if (-1 < (int)DVar2) {
        local_18 = (int *)0x0;
        DVar2 = CoCreateInstance((IID *)&DAT_0045230c,(LPUNKNOWN)0x0,0x17,(IID *)&DAT_004522fc,
                                 &local_18);
        if (-1 < (int)DVar2) {
          local_34 = CONCAT22(local_34._2_2_,3);
          local_8 = 0;
          local_14 = 0;
          local_2c = 0;
          do {
            DVar2 = (**(code **)(*local_18 + 0x20))
                              (local_18,local_34,uStack_30,local_2c,uStack_28,&local_10);
            if (DVar2 == 0) {
              DVar2 = (**(code **)*local_10)(local_10,&DAT_004522dc,&local_c);
              if (-1 < (int)DVar2) {
                DVar2 = (**(code **)(*local_c + 0x94))(local_c,&local_20);
                if (-1 < (int)DVar2) {
                  local_1c = 0;
                  GetWindowThreadProcessId(local_20,&local_1c);
                  if (local_1c == local_3c) {
                    *param_1 = local_c;
                    local_8 = 1;
                    (**(code **)(*local_c + 4))(local_c);
                  }
                }
                (**(code **)(*local_c + 8))(local_c);
              }
              (**(code **)(*local_10 + 8))(local_10);
              local_2c = local_2c + 1;
              local_10 = (int *)0x0;
            }
            else {
              if ((local_8 != 0) || (99 < local_14)) break;
              local_14 = local_14 + 1;
              local_2c = 0;
              Sleep(100);
            }
          } while (local_8 == 0);
          (**(code **)(*local_18 + 8))(local_18);
          if (local_8 == 0) {
            DVar2 = 0x80004005;
          }
        }
      }
    }
    FreeLibrary(local_24);
  }
  return DVar2;
}

