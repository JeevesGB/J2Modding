// FUN_005537b9 at 005537b9

void __fastcall FUN_005537b9(LPCRITICAL_SECTION param_1)

{
  HANDLE pvVar1;
  int iVar2;
  DWORD DVar3;
  longlong lVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  longlong local_2c;
  int local_24;
  int local_20;
  int local_1c;
  char local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_2c = FUN_00552fb5();
  do {
    if (local_2c == 0) {
LAB_005539d4:
      FUN_0045228a();
      return;
    }
    if (param_1[0x45].SpinCount == 0) {
      iVar2 = FUN_005535c9();
      if (iVar2 == 0) goto LAB_00553812;
      param_1[0x45].SpinCount = 1;
    }
    else {
LAB_00553812:
      iVar2 = FUN_0053be65(local_2c,7,&local_38);
      if (-1 < iVar2) {
        iVar2 = FUN_00540842(local_38,&local_1c,0x11);
        if (-1 < iVar2) {
          EnterCriticalSection(param_1);
          FUN_005533f8(&local_1c,0x11);
          LeaveCriticalSection(param_1);
          goto LAB_005539d4;
        }
      }
      if (param_1[0x44].LockCount == 0) {
        DVar3 = GetTickCount();
        if (param_1[0x44].LockSemaphore <= (HANDLE)(DVar3 - param_1[0x44].SpinCount)) {
          Sleep(0x14);
          goto LAB_005538a4;
        }
        EnterCriticalSection(param_1);
        FUN_00552ff0();
        LeaveCriticalSection(param_1);
        param_1[0x45].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x1;
      }
      else {
        DVar3 = GetTickCount();
        if ((HANDLE)(DVar3 - param_1[0x44].RecursionCount) < param_1[0x44].OwningThread) {
          EnterCriticalSection(param_1);
          FUN_00552ff0();
          LeaveCriticalSection(param_1);
        }
        else {
LAB_005538a4:
          local_34 = 0;
          local_30 = 0;
          local_24 = 0;
          do {
            iVar2 = FUN_0053bdeb(local_24,2,&local_34);
            if (-1 < iVar2) break;
            local_24 = local_24 + 1;
          } while (local_24 == 0);
          DVar3 = GetTickCount();
          param_1[0x44].SpinCount = DVar3;
          iVar2 = FUN_0097a2ab(local_34,local_30,local_2c,local_18,0x18,&local_20,0);
          if (iVar2 == 0) {
            param_1[0x44].LockCount = 0;
            param_1[0x44].OwningThread = (HANDLE)0x1388;
            if (param_1[0x45].DebugInfo == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
LAB_00553927:
              param_1[0x44].LockSemaphore = (HANDLE)0x32;
            }
            else {
              pvVar1 = param_1[0x44].LockSemaphore;
              if ((HANDLE)0x1f3 < pvVar1) goto LAB_00553927;
              param_1[0x44].LockSemaphore = (HANDLE)((int)pvVar1 * 2);
            }
            param_1[0x45].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
            EnterCriticalSection(param_1);
            if ((local_20 == 0 && local_1c == 0) || (local_18[0] == '\0')) {
              uVar6 = 2;
              pcVar5 = " ";
            }
            else {
              uVar6 = 0x10;
              pcVar5 = local_18;
            }
            FUN_005533f8(pcVar5,uVar6);
            LeaveCriticalSection(param_1);
            FUN_00553015();
          }
          else {
            EnterCriticalSection(param_1);
            FUN_00552ff0();
            LeaveCriticalSection(param_1);
            if (param_1[0x44].LockCount != 0) {
              pvVar1 = param_1[0x44].OwningThread;
              if (pvVar1 < (HANDLE)0x7530) {
                param_1[0x44].OwningThread = (HANDLE)((int)pvVar1 * 2);
              }
            }
            param_1[0x44].LockCount = param_1[0x44].LockCount + 1;
            DVar3 = GetTickCount();
            param_1[0x44].RecursionCount = DVar3;
          }
        }
      }
    }
    lVar4 = FUN_00552fb5();
    local_2c = lVar4;
  } while( true );
}

