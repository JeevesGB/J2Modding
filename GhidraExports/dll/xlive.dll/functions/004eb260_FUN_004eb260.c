// FUN_004eb260 at 004eb260

void FUN_004eb260(undefined4 *param_1,LPCWSTR param_2,int *param_3)

{
  BOOL BVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  PCWSTR local_9b0;
  int *local_9ac;
  DWORD local_9a8;
  uint local_9a4 [6];
  uint local_98c;
  PVOID local_988;
  LPCWSTR local_984;
  PCWSTR local_980;
  int local_97c;
  code *local_978;
  HSPFILEQ local_974;
  HDSKSPC local_970;
  uint local_96c;
  code *local_968;
  undefined1 local_964 [836];
  WCHAR local_620 [260];
  WCHAR local_418 [260];
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_974 = (HSPFILEQ)0xffffffff;
  local_984 = param_2;
  local_9a4[1] = 0;
  local_9ac = param_3;
  local_97c = 0;
  local_96c = 0;
  local_970 = (HDSKSPC)0x0;
  puVar4 = local_9a4 + 2;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  local_978 = (code *)0x0;
  local_968 = (code *)0x0;
  if (param_3 != (int *)0x0) {
    if (*param_3 == 0x10) {
      local_968 = (code *)param_3[3];
    }
    local_978 = (code *)param_3[1];
  }
  SetLastError(0);
  local_9a8 = GetFullPathNameW(local_984,0x104,local_210,&local_980);
  if (local_9a8 == 0) {
    GetLastError();
  }
  else {
    if ((((0x104 < local_9a8) || (local_980 == (PCWSTR)0x0)) ||
        (iVar2 = FUN_00505d2e(local_210,local_964,local_9a4), iVar2 < 0)) ||
       ((iVar2 = FUN_005060a9(local_964,&local_97c,&local_96c), iVar2 < 0 || (local_96c == 0))))
    goto LAB_004eb715;
    SetLastError(0);
    local_970 = SetupCreateDiskSpaceListW((PVOID)0x0,0,0);
    if (local_970 != (HDSKSPC)0x0) {
      SetLastError(0);
      local_974 = SetupOpenFileQueue();
      if (local_974 != (HSPFILEQ)0xffffffff) {
        local_984 = (LPCWSTR)(param_1 + 2);
        local_9a8 = 0x104;
        iVar2 = FUN_004e8527(*param_1,param_1[1],local_984,local_418,&local_9a8);
        if (iVar2 < 0) goto LAB_004eb715;
        local_980[-1] = L'\0';
        uVar3 = 0;
        if (local_96c != 0) {
          do {
            iVar2 = FUN_004e7f33(local_418,local_97c + uVar3 * 8,local_620,&local_9b0);
            if (iVar2 < 0) goto LAB_004eb715;
            SetLastError(0);
            BVar1 = SetupAddToDiskSpaceListW
                              (local_970,local_620,(LONGLONG)(ulonglong)local_9a4[0],0,(PVOID)0x0,0)
            ;
            if (BVar1 == 0) goto LAB_004eb3dc;
            SetLastError(0);
            BVar1 = SetupQueueCopyW(local_974,local_210,(PCWSTR)0x0,local_980,(PCWSTR)0x0,
                                    (PCWSTR)0x0,local_418,local_9b0,0x480);
            if (BVar1 == 0) goto LAB_004eb3dc;
            uVar3 = uVar3 + 1;
          } while (uVar3 < local_96c);
        }
        iVar2 = FUN_004ea9d2(local_970,local_418);
        if (iVar2 < 0) goto LAB_004eb715;
        local_980[-1] = L'\\';
        if (local_9ac != (int *)0x0) {
          local_9a4[3] = local_9ac[2];
          local_9a4[5] = (local_9a4[0] + 2) * local_96c;
          local_9a4[4] = local_96c;
          local_98c = local_9a4[0];
          if (local_968 == (code *)0x0) {
            iVar2 = (*local_978)(local_9a4[3],0,local_96c,local_9a4[5],0,0);
          }
          else {
            iVar2 = (*local_968)(local_9a4[3],0,local_96c,0);
          }
          if (iVar2 < 0) goto LAB_004eb715;
        }
        if (local_968 == (code *)0x0) {
          if (local_978 == (code *)0x0) goto LAB_004eb5c6;
          iVar2 = (*local_978)(local_9a4[3],3,local_9a4[4],local_210,0,0);
        }
        else {
          iVar2 = (*local_968)(local_9a4[3],3,local_9a4[4],0,local_210,0,0);
        }
        if (-1 < iVar2) {
LAB_004eb5c6:
                    /* WARNING: Subroutine does not return */
          FUN_0096f929(local_964,local_984);
        }
        goto LAB_004eb715;
      }
    }
LAB_004eb3dc:
    GetLastError();
  }
LAB_004eb715:
  if (local_97c != 0) {
    FUN_005431b5(local_97c);
    local_97c = 0;
  }
  if (local_970 != (HDSKSPC)0x0) {
    SetupDestroyDiskSpaceList(local_970);
  }
  if (local_974 != (HSPFILEQ)0xffffffff) {
    SetupCloseFileQueue(local_974);
  }
  if (local_988 != (PVOID)0x0) {
    SetupTermDefaultQueueCallback(local_988);
  }
  FUN_0045228a();
  return;
}

