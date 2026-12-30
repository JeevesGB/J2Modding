// FUN_006d0c05 at 006d0c05

void FUN_006d0c05(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  BOOL BVar3;
  DWORD DVar4;
  HANDLE pvVar5;
  bool bVar6;
  PACL hObject;
  _EXPLICIT_ACCESS_W local_98;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70 [2];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  HLOCAL local_5c;
  _SECURITY_ATTRIBUTES local_58;
  undefined4 *local_4c;
  HLOCAL local_48;
  PACL local_44;
  LPWSTR local_40;
  PACL local_3c;
  DWORD local_38;
  _SID_IDENTIFIER_AUTHORITY local_34;
  wchar_t local_2c [18];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)local_70;
  local_4c = param_3;
  local_40 = (LPWSTR)0x0;
  local_48 = (HLOCAL)0x0;
  local_44 = (PACL)0x0;
  local_3c = (PACL)0x0;
  if (param_3 == (undefined4 *)0x0) goto LAB_006d0f21;
  hObject = (PACL)0x6d0c46;
  puVar1 = (undefined4 *)FUN_0052d131(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_006d0646(puVar1);
  }
  if (piVar2 == (int *)0x0) {
    local_38 = 0xe;
LAB_006d0e9d:
    if (local_40 != (LPWSTR)0x0) {
      hObject = (PACL)0x6d0eab;
      FreeSid(local_40);
    }
    if (local_48 != (HLOCAL)0x0) {
      hObject = (PACL)0x6d0eb9;
      LocalFree(local_48);
    }
  }
  else {
    piVar2[1] = param_1;
    if (param_1 == 0) {
      hObject = (PACL)0x6d0c86;
      local_38 = FUN_006d09ca((DWORD *)&local_34);
      if (local_38 != 0) goto LAB_006d0e9d;
    }
    else {
      local_34.Value._0_4_ = GetCurrentProcessId();
    }
    FUN_006d0b40(local_2c,0x12,L"\\\\.\\pipe\\%08x");
    if (param_1 == 0) {
      SetLastError(0);
      hObject = (PACL)0x40000000;
      pvVar5 = CreateFileW(local_2c,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x40000000,(HANDLE)0x0
                          );
      piVar2[2] = (int)pvVar5;
      if (pvVar5 != (HANDLE)0xffffffff) {
        local_34.Value[0] = '\x02';
        local_34.Value[1] = '\0';
        local_34.Value[2] = '\0';
        local_34.Value[3] = '\0';
        SetLastError(0);
        hObject = (PACL)0x0;
        BVar3 = SetNamedPipeHandleState
                          ((HANDLE)piVar2[2],(LPDWORD)&local_34,(LPDWORD)0x0,(LPDWORD)0x0);
        bVar6 = BVar3 == 0;
LAB_006d0e1c:
        if (!bVar6) {
          SetLastError(0);
          hObject = (PACL)0x1;
          pvVar5 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,1,(LPCWSTR)0x0);
          piVar2[9] = (int)pvVar5;
          if (pvVar5 != (HANDLE)0x0) {
            piVar2[7] = (int)pvVar5;
            local_38 = 0;
            if (param_2 == 0) {
              piVar2[0xb] = 1;
            }
            else {
              piVar2[10] = param_2;
              piVar2[0xb] = 2;
            }
            goto LAB_006d0e9d;
          }
        }
      }
LAB_006d0d99:
      local_38 = GetLastError();
      if (local_38 == 0) {
        local_38 = 0x507;
      }
      goto LAB_006d0e9d;
    }
    local_34.Value[0] = '\0';
    local_34.Value[1] = '\0';
    local_34.Value[2] = '\0';
    local_34.Value[3] = '\0';
    local_34.Value[4] = '\0';
    local_34.Value[5] = '\x05';
    SetLastError(0);
    hObject = (PACL)0x0;
    BVar3 = AllocateAndInitializeSid(&local_34,'\x01',2,0,0,0,0,0,0,0,&local_40);
    if (BVar3 != 0) {
      _memset(&local_98,0,0x40);
      local_98.Trustee.ptstrName = local_40;
      local_98.grfAccessPermissions = 0x1fffff;
      local_98.grfAccessMode = DENY_ACCESS;
      local_98.grfInheritance = 0;
      local_98.Trustee.MultipleTrusteeOperation = NO_MULTIPLE_TRUSTEE;
      local_98.Trustee.TrusteeForm = TRUSTEE_IS_SID;
      local_98.Trustee.TrusteeType = TRUSTEE_IS_WELL_KNOWN_GROUP;
      hObject = (PACL)0x6d0d40;
      local_38 = FUN_006d0843(&local_48);
      if (local_38 == 0) {
        local_5c = local_48;
        hObject = (PACL)0x0;
        local_78 = 0xc0000000;
        local_74 = 2;
        local_70[0] = 0;
        local_68 = 0;
        local_64 = 0;
        local_60 = 2;
        local_38 = SetEntriesInAclW(2,&local_98,(PACL)0x0,&local_44);
        if (local_38 == 0) {
          SetLastError(0);
          hObject = (PACL)0x40;
          local_3c = LocalAlloc(0x40,0x14);
          if (local_3c != (PACL)0x0) {
            SetLastError(0);
            hObject = local_3c;
            BVar3 = InitializeSecurityDescriptor(local_3c,1);
            if (BVar3 != 0) {
              SetLastError(0);
              hObject = local_44;
              BVar3 = SetSecurityDescriptorDacl(local_3c,1,local_44,1);
              if (BVar3 != 0) {
                local_58.nLength = 0xc;
                local_58.lpSecurityDescriptor = local_3c;
                local_58.bInheritHandle = 0;
                SetLastError(0);
                hObject = (PACL)0x1388;
                pvVar5 = CreateNamedPipeW(local_2c,0x40080003,6,1,0x400,0x400,5000,&local_58);
                piVar2[2] = (int)pvVar5;
                bVar6 = pvVar5 == (HANDLE)0xffffffff;
                goto LAB_006d0e1c;
              }
            }
          }
          goto LAB_006d0d99;
        }
      }
      goto LAB_006d0e9d;
    }
    DVar4 = GetLastError();
    local_38 = 0x507;
    if (DVar4 != 0) {
      local_38 = DVar4;
    }
    local_40 = (LPWSTR)0x0;
  }
  if (local_44 != (PACL)0x0) {
    hObject = (PACL)0x6d0ec7;
    LocalFree(local_44);
  }
  if (local_3c != (PACL)0x0) {
    hObject = (PACL)0x6d0ed5;
    LocalFree(local_3c);
  }
  if ((local_38 != 0) && (piVar2 != (int *)0x0)) {
    if ((HANDLE)piVar2[2] != (HANDLE)0xffffffff) {
      hObject = (PACL)0x6d0eef;
      CloseHandle((HANDLE)piVar2[2]);
    }
    if (piVar2[9] != 0) {
      CloseHandle(hObject);
    }
    FUN_006d15ca(piVar2);
    FUN_0052d16b((int)piVar2);
    piVar2 = (int *)0x0;
  }
  *local_4c = piVar2;
LAB_006d0f21:
  __security_check_cookie(local_8 ^ (uint)local_70);
  return;
}

