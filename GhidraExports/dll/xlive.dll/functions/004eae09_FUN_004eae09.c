// FUN_004eae09 at 004eae09

void FUN_004eae09(PCWSTR param_1,LPCWSTR param_2,int *param_3)

{
  PCWSTR _Str2;
  PCWSTR pWVar1;
  int iVar2;
  BOOL BVar3;
  DWORD DVar4;
  DWORD DVar5;
  DWORD local_874;
  PCWSTR local_870;
  PCWSTR local_86c;
  int local_868;
  HDSKSPC local_864;
  undefined1 local_860 [520];
  WCHAR local_658 [260];
  uint local_450;
  uint local_448;
  int local_444;
  undefined1 local_440 [520];
  code *local_238;
  code *local_234;
  int local_230;
  uint local_228;
  undefined4 local_224;
  int local_220;
  int local_21c;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_86c = param_1;
  memset(&local_864,0,0x654);
  local_870 = (PCWSTR)0x0;
  local_864 = (HDSKSPC)0x0;
  local_868 = 0;
  SetLastError(0);
  local_874 = GetFullPathNameW(param_2,0x104,local_658,(LPWSTR *)0x0);
  if (local_874 == 0) {
    GetLastError();
  }
  else if ((local_874 < 0x105) &&
          ((iVar2 = FUN_008851c4(), iVar2 == 0 ||
           (iVar2 = FUN_004f71f4(local_658), param_1 = local_86c, -1 < iVar2)))) {
    SetLastError(0);
    local_864 = SetupCreateDiskSpaceListW((PVOID)0x0,0,0);
    if (local_864 == (HDSKSPC)0x0) {
      GetLastError();
    }
    else {
      local_874 = 0x104;
      iVar2 = FUN_004e8527(*(undefined4 *)param_1,*(undefined4 *)(param_1 + 2),param_1 + 4,local_860
                           ,&local_874);
      if (-1 < iVar2) {
        local_450 = 0;
        local_448 = 0;
        local_444 = 0;
        do {
          iVar2 = FUN_004ead2c(&local_870,local_658,0,0);
          if ((iVar2 < 0) ||
             (iVar2 = FID_conflict__StringCchCopyW_12(local_210,0x104,local_658), iVar2 < 0)) break;
          SetLastError(0);
          BVar3 = SetupIterateCabinetW(local_210,0,FUN_004ea328,&local_868);
          if (BVar3 == 0) {
            DVar4 = GetLastError();
            DVar5 = 0x507;
            if (DVar4 != 0) {
              DVar5 = DVar4;
            }
          }
          else {
            DVar5 = 0;
          }
          iVar2 = _wcsicmp(local_210,local_658);
          if (iVar2 == 0) {
            if (((DVar5 == 0) && (iVar2 = FUN_004e9f5c(local_86c,local_440), -1 < iVar2)) &&
               (iVar2 = FUN_004ea9d2(local_864,local_860), -1 < iVar2)) {
              if ((local_444 == -1) && (-local_450 - 1 < local_448)) {
                local_220 = -1;
                local_21c = -1;
                local_228 = -local_448 - 1;
              }
              else {
                local_220 = local_450 + local_448;
                local_21c = local_444 + (uint)CARRY4(local_450,local_448);
                local_228 = local_450;
              }
              local_224 = 0;
              if (param_3 == (int *)0x0) {
                local_238 = (code *)0x0;
                local_234 = (code *)0x0;
                local_230 = 0;
                pWVar1 = local_870;
                goto joined_r0x004eb162;
              }
              local_238 = (code *)param_3[1];
              if (*param_3 == 0x10) {
                local_234 = (code *)param_3[3];
              }
              local_230 = param_3[2];
              if (local_234 == (code *)0x0) {
                iVar2 = (*local_238)(local_230,0,local_228,local_220,0,0);
              }
              else {
                iVar2 = (*local_234)(local_230,0,local_228,0,local_220,local_21c);
              }
              pWVar1 = local_870;
              if (-1 < iVar2) goto joined_r0x004eb162;
            }
            break;
          }
        } while (DVar5 == 0);
      }
    }
  }
  goto LAB_004eb225;
joined_r0x004eb162:
  local_86c = pWVar1;
  if ((local_86c == (PCWSTR)0x0) || (*local_86c == L'\0')) goto LAB_004eb1f4;
  iVar2 = FID_conflict__StringCchCopyW_12(local_658,0x104,local_86c);
  if (iVar2 < 0) goto LAB_004eb225;
  SetLastError(0);
  _Str2 = local_86c;
  BVar3 = SetupIterateCabinetW(local_86c,0,FUN_004ea648,&local_868);
  if (BVar3 != 0) {
    iVar2 = _wcsicmp(local_658,_Str2);
    pWVar1 = local_86c;
    if (iVar2 == 0) {
      pWVar1 = *(PCWSTR *)(_Str2 + 0x106);
    }
    goto joined_r0x004eb162;
  }
  GetLastError();
LAB_004eb1f4:
  FUN_004e9f20(&local_870);
LAB_004eb225:
  if (local_864 != (HDSKSPC)0x0) {
    SetupDestroyDiskSpaceList(local_864);
  }
  if (local_870 != (PCWSTR)0x0) {
    FUN_004e9f20(&local_870);
  }
  FUN_0045228a();
  return;
}

