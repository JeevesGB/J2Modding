// FUN_00555925 at 00555925

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */

void FUN_00555925(byte param_1,undefined4 param_2,int param_3)

{
  HMODULE pHVar1;
  int iVar2;
  LSTATUS LVar3;
  undefined4 uVar4;
  DWORD DVar5;
  BOOL BVar6;
  undefined4 *puVar7;
  WCHAR *local_10b8;
  undefined2 *local_10b4;
  undefined2 *local_10b0;
  char *local_10ac;
  DWORD local_10a8 [3];
  int local_109c;
  DWORD local_1098;
  undefined4 local_1094;
  uint local_1090;
  HMODULE local_108c;
  undefined4 local_1088;
  HANDLE local_1084;
  CSimpleStringT<wchar_t,0> local_1080 [4];
  DWORD local_107c [471];
  WCHAR local_920 [260];
  undefined1 local_718 [3];
  undefined1 auStack_715 [7];
  undefined1 local_70e;
  undefined1 local_70d;
  undefined1 local_70c;
  undefined1 local_70b;
  undefined1 local_70a;
  undefined1 local_709;
  WCHAR local_6f4;
  undefined1 local_6f2 [518];
  undefined2 local_4ec;
  undefined1 local_4ea [518];
  undefined1 local_2e4 [128];
  wchar_t local_264;
  undefined1 local_262 [518];
  undefined2 local_5c;
  undefined1 local_5a [50];
  undefined1 local_28;
  undefined4 local_27 [2];
  undefined1 local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10a8[1] = 0;
  local_109c = param_3;
  local_1098 = 0x40000001;
  local_107c[0] = 4;
  CSimpleStringT<>(&DAT_00a71690);
  local_1084 = (HANDLE)0x0;
  FUN_0054c49e();
  FUN_0054c49e();
  local_10b4 = (undefined2 *)0x0;
  local_10b0 = (undefined2 *)0x0;
  local_10ac = (char *)0x0;
  local_6f4 = L'\0';
  memset(local_6f2,0,0x206);
  local_5c = 0;
  memset(local_5a,0,0x30);
  local_4ec = 0;
  memset(local_4ea,0,0x206);
  local_264 = L'\0';
  memset(local_262,0,0x206);
  local_10b8 = &local_6f4;
  local_10b4 = &local_5c;
  local_10b0 = &local_4ec;
  local_108c = LoadLibraryW(L"xlive.dll");
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  FUN_0097590a(local_108c);
  FUN_0097590a(pHVar1);
  iVar2 = FUN_005388b3(1);
  local_1090 = (uint)(-1 < iVar2);
  if (local_1090 != 0) {
    FUN_005440a4();
  }
  local_1094 = 4;
  if ((param_1 & 6) != 0) {
    if ((param_1 & 2) == 0) {
      if ((param_1 & 4) != 0) {
        local_1094 = 1;
        local_1098 = 0xc0000003;
      }
    }
    else {
      local_1094 = 2;
      local_1098 = 0x80000002;
    }
    local_1084 = (HANDLE)0x1;
    FUN_005558ee(local_1080,L"\n0x%08x\n",param_2);
  }
  if (((param_1 & 8) != 0) && (local_109c != 0)) {
    FUN_005558ee(local_1080,L"\n%s\n",local_109c);
  }
  if (((local_1084 != (HANDLE)0x0) || (iVar2 = FUN_008851c8(), iVar2 == 0)) ||
     ((iVar2 = FUN_00975095(local_920), -1 < iVar2 &&
      ((LVar3 = SHGetValueW((HKEY)0x80000001,local_920,L"EventLog",local_10a8,local_10a8 + 2,
                            local_107c), LVar3 == 0 && (local_10a8[0] != 0)))))) {
    local_107c[0] = 0x104;
    FUN_009759a2(&local_6f4,0x104);
    local_107c[0] = 0x104;
    local_1084 = (HANDLE)FUN_00975b45(L"FileVersion",&local_4ec,local_107c);
    memset(&local_264,0,0x208);
    if ((local_1084 == (HANDLE)0x0) && (iVar2 = FUN_00975a91(&local_264,0x104), iVar2 == 0)) {
      _StringCchCatA_12(&local_4ec,0x104,&DAT_00405dc0);
      _StringCchCatA_12(&local_4ec,0x104,&local_264);
    }
    local_107c[0] = 0x19;
    FUN_00975b45(L"FileVersion",&local_5c,local_107c);
    if (local_1090 != 0) {
      _local_718 = _local_718 & 0xffffff00;
      puVar7 = (undefined4 *)((int)local_718 + 1);
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      *(undefined2 *)puVar7 = 0;
      *(undefined1 *)((int)puVar7 + 2) = 0;
      local_1088 = 0;
      local_1084 = (HANDLE)0x0;
      FUN_00973c94(&local_1088);
      iVar2 = FUN_004d3bb7(local_718);
      if (((iVar2 != 0) && (iVar2 = FUN_004d3b65(_local_718,local_1c,0x10), iVar2 == 0)) &&
         (iVar2 = FUN_004d9674(&local_264,0x104,L"\n%02X:%02X:%02X:%02X:%02X:%02X\n%hs\n0x%0I64x",
                               local_70e,local_70d,local_70c,local_70b,local_70a,local_709,local_1c,
                               local_1088,local_1084), -1 < iVar2)) {
        ATL::CSimpleStringT<wchar_t,0>::Append(local_1080,&local_264);
      }
      uVar4 = FUN_005382d7(0xfc,0x58003,0,0);
      FUN_005558ee(local_1080,L"\nLogonHR == 0x%08x",uVar4);
    }
    memset(&local_264,0,0x208);
    local_107c[0] = 0x104;
    iVar2 = FUN_00975b45(L"FileDescription",&local_264,local_107c);
    if (iVar2 == 0) {
      FUN_005558ee(local_1080,&DAT_00405fb0,&local_264);
    }
    if ((param_1 & 1) != 0) {
      FUN_0054c49e();
      iVar2 = FUN_0097595e(L"msidcrl40.dll");
      if (iVar2 == 0) {
        memset(&local_264,0,0x208);
        iVar2 = FUN_00975a91(&local_264,local_107c[0]);
        if (iVar2 == 0) {
          FUN_005558ee(local_1080,&DAT_00405fb0,&local_264);
          memset(&local_264,0,0x208);
          iVar2 = FUN_00975b45(L"FileVersion",&local_264,local_107c);
          if (iVar2 == 0) {
            FUN_005558ee(local_1080,&DAT_00405fa8,&local_264);
          }
        }
      }
      if (local_1090 != 0) {
        local_107c[0] = 0x80;
        iVar2 = Ordinal_5023(local_2e4,local_107c);
        if (-1 < iVar2) {
          FUN_005558ee(local_1080,L"\nNIC:\'%S\'",local_2e4);
        }
        iVar2 = FUN_008851c8();
        if (iVar2 < 2) {
          memset(&local_264,0,0x208);
          iVar2 = FUN_00971cc3(&local_264,0x104);
          if (-1 < iVar2) {
            FUN_005558ee(local_1080,L"\nLiveId:\'%s\'",&local_264);
          }
        }
      }
      iVar2 = FUN_008851c8();
      if (iVar2 == 0) {
        iVar2 = FUN_00505161(&local_1088);
        if (-1 < iVar2) {
          FUN_005558ee(local_1080,L"\nPCID:0x%0I64x",local_1088,local_1084);
        }
        if (local_1090 != 0) {
          local_28 = 0;
          puVar7 = local_27;
          for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          }
          *(undefined1 *)puVar7 = 0;
          iVar2 = FUN_00505761(&local_28,0);
          if (-1 < iVar2) {
            FUN_005558ee(local_1080,L"\nToken:\'%S\'",&local_28);
          }
        }
      }
      FUN_009758cc();
    }
    LVar3 = SHGetValueW((HKEY)0x80000002,
                        L"SYSTEM\\CurrentControlSet\\Services\\EventLog\\Application\\XLive",
                        L"TypesSupported",local_10a8 + 2,local_10a8 + 1,local_107c);
    if ((LVar3 != 0) &&
       ((DVar5 = GetModuleFileNameW(local_108c,local_920,0x104), DVar5 == 0 ||
        (iVar2 = FUN_00555672(local_920), iVar2 == 0)))) {
      DVar5 = GetLastError();
      if (0 < (int)DVar5) {
        DVar5 = DVar5 & 0xffff | 0x80070000;
      }
      if ((int)DVar5 < 0) goto LAB_0055603c;
    }
    local_1084 = RegisterEventSourceW((LPCWSTR)0x0,L"XLive");
    if (local_1084 == (HANDLE)0x0) {
      GetLastError();
    }
    else {
      local_10ac = ATL::CSimpleStringT<char,0>::GetBuffer((CSimpleStringT<char,0> *)local_1080);
      BVar6 = ReportEventW(local_1084,(WORD)local_1094,0,local_1098,(PSID)0x0,4,0,&local_10b8,
                           (LPVOID)0x0);
      if (BVar6 == 0) {
        GetLastError();
      }
      DeregisterEventSource(local_1084);
    }
  }
LAB_0055603c:
  if (local_108c != (HMODULE)0x0) {
    FreeLibrary(local_108c);
  }
  FUN_009758cc();
  FUN_009758cc();
  FUN_005555e7();
  FUN_0045228a();
  return;
}

