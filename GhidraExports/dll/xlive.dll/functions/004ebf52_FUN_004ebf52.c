// FUN_004ebf52 at 004ebf52

void FUN_004ebf52(undefined4 *param_1,int param_2,int *param_3)

{
  HANDLE hFindFile;
  BOOL BVar1;
  DWORD DVar2;
  int iVar3;
  uint uVar4;
  LPCWSTR *ppWVar5;
  _SHFILEOPSTRUCTW local_6c0;
  LPCWSTR local_6a0;
  int local_69c;
  int local_698;
  int local_694;
  int local_690;
  LPCWSTR local_68c;
  undefined4 local_688;
  undefined4 uStack_684;
  int local_680;
  undefined4 local_67c;
  code *local_678;
  code *local_674;
  DWORD local_670;
  _WIN32_FIND_DATAW local_66c;
  WCHAR local_41c [260];
  WCHAR local_214 [262];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_690 = -1;
  local_698 = param_2;
  local_68c = (LPCWSTR)0x0;
  local_688 = 0;
  uStack_684 = 0;
  local_680 = 0;
  local_67c = 0;
  local_678 = (code *)0x0;
  local_674 = (code *)0x0;
  if (param_3 != (int *)0x0) {
    if (*param_3 == 0x10) {
      local_674 = (code *)param_3[3];
    }
    local_678 = (code *)param_3[1];
  }
  local_69c = 0x104;
  local_670 = FUN_004e8527(*param_1,param_1[1],param_1 + 2,local_214,&local_69c);
  if ((int)local_670 < 0) goto LAB_004ec393;
  local_214[local_69c] = L'\0';
  local_694 = 0;
  local_670 = FUN_004d9674(local_41c,0x104,L"%s\\%s",local_214,L"*.lic");
  if ((int)local_670 < 0) goto LAB_004ec393;
  local_66c.dwFileAttributes = 0;
  memset(&local_66c.ftCreationTime,0,0x24c);
  hFindFile = FindFirstFileW(local_41c,&local_66c);
  if (hFindFile != (HANDLE)0xffffffff) {
    BVar1 = FindNextFileW(hFindFile,&local_66c);
    if (BVar1 == 0) {
      local_694 = 1;
    }
    FindClose(hFindFile);
  }
  if (local_698 == 0) {
LAB_004ec146:
    local_670 = FUN_004e801e(local_214,0,&local_690);
    if (((int)local_670 < 0) ||
       (local_670 = FUN_004e81ea(local_690,&LAB_004ebec6,&local_68c), (int)local_670 < 0))
    goto LAB_004ec393;
  }
  else {
    local_670 = FUN_004e7f33(local_214,local_698,local_66c.cFileName + 0xe,0);
    if ((int)local_670 < 0) goto LAB_004ec393;
    SetLastError(0);
    BVar1 = PathFileExistsW(local_66c.cFileName + 0xe);
    if (BVar1 == 0) {
      local_670 = GetLastError();
      if (local_670 == 0) {
        local_670 = 0x507;
      }
      else if ((int)local_670 < 1) goto LAB_004ec11e;
      local_670 = local_670 & 0xffff | 0x80070000;
    }
    else if (local_694 == 0) {
      local_670 = FUN_004ead2c(&local_68c,local_66c.cFileName + 0xe,1,1);
    }
LAB_004ec11e:
    if ((int)local_670 < 0) goto LAB_004ec393;
    local_680 = 1;
    local_67c = 2;
    if (local_694 != 0) goto LAB_004ec146;
  }
  if ((local_678 != (code *)0x0) || (local_674 != (code *)0x0)) {
    if (local_674 == (code *)0x0) {
      local_670 = (*local_678)(param_3[2],0,local_680,local_67c,0,0);
    }
    else {
      local_670 = (*local_674)(param_3[2],0,local_680,0);
    }
    if ((int)local_670 < 0) goto LAB_004ec393;
  }
  while (local_68c != (LPCWSTR)0x0) {
    local_6a0 = *(LPCWSTR *)(local_68c + 0x106);
    if ((local_678 != (code *)0x0) || (local_674 != (code *)0x0)) {
      if (local_674 == (code *)0x0) {
        local_670 = (*local_678)(param_3[2],5,local_680,local_68c,0,0);
      }
      else {
        local_670 = (*local_674)(param_3[2],5,local_680,0);
      }
      if ((int)local_670 < 0) {
        local_670 = 0;
      }
    }
    SetLastError(0);
    BVar1 = DeleteFileW(local_68c);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      uVar4 = 0x507;
      if (DVar2 != 0) {
        uVar4 = DVar2;
      }
    }
    else {
      uVar4 = 0;
    }
    Ordinal_5251(*(undefined4 *)(local_68c + 0x104));
    local_68c[0x104] = L'\xffff';
    local_68c[0x105] = L'\xffff';
    if ((local_678 != (code *)0x0) || (local_674 != (code *)0x0)) {
      local_680 = local_680 + 1;
      if (local_674 == (code *)0x0) {
        if (0 < (int)uVar4) {
          uVar4 = uVar4 & 0xffff | 0x80070000;
        }
        local_670 = (*local_678)(param_3[2],6,local_680,local_68c,0,uVar4);
      }
      else {
        if (0 < (int)uVar4) {
          uVar4 = uVar4 & 0xffff | 0x80070000;
        }
        local_670 = (*local_674)(param_3[2],6,local_680,0,local_68c,0,uVar4);
      }
      if ((int)local_670 < 0) {
        local_670 = 0;
      }
    }
    FUN_005431b5(local_68c);
    local_68c = local_6a0;
  }
  if ((local_694 != 0) || (local_698 == 0)) {
    local_6c0.hwnd = (HWND)0x0;
    ppWVar5 = (LPCWSTR *)&local_6c0.wFunc;
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *ppWVar5 = (LPCWSTR)0x0;
      ppWVar5 = ppWVar5 + 1;
    }
    *(undefined2 *)ppWVar5 = 0;
    local_6c0.pFrom = local_214;
    local_6c0.fFlags = 0x414;
    local_6c0.wFunc = 3;
    SHFileOperationW(&local_6c0);
    RemoveDirectoryW(local_214);
  }
LAB_004ec393:
  if (local_68c != (LPCWSTR)0x0) {
    FUN_004e9f20(&local_68c);
  }
  if (local_690 != -1) {
    FUN_004e7a7b(local_690);
  }
  FUN_0045228a();
  return;
}

