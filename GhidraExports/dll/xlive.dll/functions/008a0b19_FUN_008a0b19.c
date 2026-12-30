// FUN_008a0b19 at 008a0b19

undefined4 __thiscall FUN_008a0b19(int param_1,short param_2,HANDLE param_3)

{
  char cVar1;
  DWORD DVar2;
  BOOL BVar3;
  HANDLE hObject;
  undefined2 local_28;
  undefined2 local_26;
  short local_24;
  undefined2 local_22;
  DWORD local_20;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined4 local_14;
  HANDLE local_10;
  DWORD local_c;
  char local_5;
  
  local_14 = 3;
  local_5 = '\0';
  do {
    if (param_2 == 0) {
      return local_14;
    }
    if ((param_3 == (HANDLE)0x0) || (DVar2 = WaitForSingleObject(param_3,0), DVar2 != 0)) {
      hObject = OpenMutexA(0x100000,0,"CB6FA45E-3583-4c23-AD92-AD6D1E44E269");
      if (hObject != (HANDLE)0x0) {
        cVar1 = FUN_008a175a(&local_10);
        if (cVar1 != '\0') {
          local_28 = 0xc;
          local_26 = 2;
          local_24 = *(short *)(param_1 + 0x32);
          *(short *)(param_1 + 0x32) = local_24 + 1;
          local_22 = 0xb;
          local_20 = GetCurrentProcessId();
          cVar1 = FUN_008a12e5(local_10,&local_28,0xc);
          if (cVar1 != '\0') {
            FUN_008a1497(local_10,local_1c,local_18);
          }
          local_14 = 0;
          local_5 = '\x01';
          CloseHandle(local_10);
        }
        CloseHandle(hObject);
      }
      if ((short)(param_2 + -1) != 0) {
        Sleep(1000);
      }
    }
    else {
      local_c = 0;
      BVar3 = GetExitCodeProcess(param_3,&local_c);
      if (BVar3 != 0) {
        if (local_c == 4) {
          return 4;
        }
        if (local_c != 5) {
          return local_14;
        }
        param_3 = (HANDLE)0x0;
      }
    }
    param_2 = param_2 + -1;
    if (local_5 != '\0') {
      return local_14;
    }
  } while( true );
}

