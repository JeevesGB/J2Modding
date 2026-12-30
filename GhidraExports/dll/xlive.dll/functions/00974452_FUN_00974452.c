// FUN_00974452 at 00974452

undefined4 __fastcall FUN_00974452(int param_1)

{
  LPVOID *ppv;
  int *piVar1;
  HRESULT HVar2;
  int iVar3;
  BOOL BVar4;
  DWORD DVar5;
  MSG local_3c;
  HANDLE local_20;
  undefined4 local_1c;
  HANDLE local_18;
  LARGE_INTEGER local_14;
  BSTR local_c;
  HANDLE local_8;
  
  HVar2 = CoInitialize((LPVOID)0x0);
  if (HVar2 != 0) goto LAB_009745eb;
  ppv = (LPVOID *)(param_1 + 0x6c);
  HVar2 = CoCreateInstance((IID *)&DAT_004c905c,(LPUNKNOWN)0x0,1,(IID *)&DAT_004c900c,ppv);
  if (HVar2 != 0) {
    FUN_009743f1(HVar2,3);
    goto LAB_009745eb;
  }
  local_c = SysAllocString(L"urn:schemas-upnp-org:device:InternetGatewayDevice:1");
  if (local_c == (BSTR)0x0) {
    FUN_009743f1(0x8007000e,3);
  }
  else {
    iVar3 = (**(code **)(*(int *)*ppv + 0x20))(*ppv,local_c,0,param_1,param_1 + 0x4c);
    if (iVar3 == 0) {
      local_8 = CreateWaitableTimerA((LPSECURITY_ATTRIBUTES)0x0,1,(LPCSTR)0x0);
      if (local_8 == (HANDLE)0x0) {
        iVar3 = -0x7fffbffb;
        goto LAB_009745b2;
      }
      local_14.s.HighPart = -1;
      local_14.s.LowPart = 0xfc6c7900;
      BVar4 = SetWaitableTimer(local_8,&local_14,0,(PTIMERAPCROUTINE)0x0,(LPVOID)0x0,0);
      if (BVar4 == 0) {
        iVar3 = -0x7fffbffb;
LAB_00974597:
        FUN_009743f1(iVar3,3);
      }
      else {
        iVar3 = (**(code **)(*(int *)*ppv + 0x24))(*ppv,*(undefined4 *)(param_1 + 0x4c));
        if (iVar3 != 0) goto LAB_00974597;
        local_20 = *(HANDLE *)(param_1 + 8);
        local_1c = *(undefined4 *)(param_1 + 0xc);
        local_18 = local_8;
        while (DVar5 = MsgWaitForMultipleObjects(3,&local_20,0,0xffffffff,0x4ff), DVar5 == 3) {
          while (BVar4 = PeekMessageA(&local_3c,(HWND)0x0,0,0,1), BVar4 != 0) {
            DispatchMessageA(&local_3c);
          }
        }
        if (DVar5 != 0) {
          if (DVar5 == 1) {
            iVar3 = -0x7fffbffc;
          }
          else if (DVar5 == 2) {
            if (*(char *)(param_1 + 0x58) == '\0') {
              iVar3 = -0x7feae6e9;
            }
            else {
              iVar3 = -0x7feae6e8;
            }
          }
          else {
            iVar3 = -0x7ff8fff2;
          }
          goto LAB_00974597;
        }
      }
      Ordinal_5251(local_8);
    }
    else {
LAB_009745b2:
      FUN_009743f1(iVar3,3);
    }
    SysFreeString(local_c);
  }
  (**(code **)(**(int **)(param_1 + 0x6c) + 8))(*(int **)(param_1 + 0x6c));
  *(undefined4 *)(param_1 + 0x6c) = 0;
LAB_009745eb:
  piVar1 = *(int **)(param_1 + 0x70);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x74);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  CoUninitialize();
  return 0;
}

