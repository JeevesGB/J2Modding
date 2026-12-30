// FUN_0053fd3d at 0053fd3d

DWORD FUN_0053fd3d(uint param_1,short *param_2,undefined4 *param_3)

{
  uint uVar1;
  longlong lVar2;
  DWORD DVar3;
  DWORD DVar4;
  int iVar5;
  HRESULT HVar6;
  uint uVar7;
  HANDLE local_1c;
  undefined4 local_18;
  STRSAFE_PCNZWCH local_14;
  DWORD local_10;
  int local_c;
  undefined4 local_8;
  
  local_1c = (HANDLE)0xffffffff;
  *param_3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f714);
  FUN_008c9297(0x35);
  FUN_0044fc25();
  if (DAT_00a6f70c != 0) {
    FUN_005431b5(DAT_00a6f70c);
  }
  DAT_00a6f700 = 0;
  DAT_00a6f704 = 0;
  DAT_00a6f708 = 0;
  DAT_00a6f70c = 0;
  DAT_00a6f710 = 0;
  local_14 = (STRSAFE_PCNZWCH)0x0;
  DVar4 = CreateIdentityHandle(param_1,0xff,&local_8);
  if ((int)DVar4 < 0) goto LAB_00540061;
  if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
    param_1 = param_1 & 0xffffff;
    DVar4 = HasPersistedCredential(local_8,L"ps:password",(int)&param_1 + 3);
    if ((int)DVar4 < 0) {
      if (param_1._3_1_ != '\0') goto LAB_00540061;
    }
    else if (param_1._3_1_ != '\0') goto LAB_0053fdf9;
    DVar4 = 0x80070057;
  }
  else {
    DVar4 = SetCredential(local_8,L"ps:password",param_2);
    if ((int)DVar4 < 0) goto LAB_00540061;
LAB_0053fdf9:
    local_1c = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    if (local_1c == (HANDLE)0xffffffff) {
      DVar4 = GetLastError();
      if (0 < (int)DVar4) {
        DVar4 = DVar4 & 0xffff | 0x80070000;
      }
    }
    else {
      DVar4 = SetIdentityCallback(local_8,FUN_0053bbdf,local_1c);
      if ((-1 < (int)DVar4) && (DVar4 = LogonIdentityEx(local_8,0,5,0,0), -1 < (int)DVar4)) {
        uVar7 = 0;
        DVar4 = GetAuthStateEx(local_8,0,&local_10,&local_18,&local_c,0);
        if (((int)DVar4 < 0) || (local_10 != 0x48802)) {
          iVar5 = thunk_FUN_005453b2();
          if (iVar5 == 0) {
            do {
              if (0xf9 < uVar7) goto LAB_0053ffdf;
              DVar4 = WaitForSingleObject(local_1c,100);
              if (DVar4 == 0) {
                DVar4 = GetAuthStateEx(local_8,0,&local_10,&local_18,&local_c,&local_14);
                if (((int)DVar4 < 0) || ((local_c != -0x7ffb77d1 && (local_c < 0)))) {
                  if (local_c == -0x7ffb77e0) {
                    DVar4 = FUN_0053bc06(local_8,&local_10,&local_c);
                    DVar3 = DVar4;
                    goto LAB_0053ff2a;
                  }
                }
                else {
                  DVar4 = GetAuthStateEx(local_8,L"http://Passport.NET/tb",&local_10,&local_18,
                                         &local_c,&local_14);
                  if ((-1 < (int)DVar4) && (DVar3 = local_10, -1 < local_c)) {
LAB_0053ff2a:
                    if (-1 < (int)DVar3) {
                      *param_3 = local_8;
                      DVar4 = FUN_00973b98(local_8);
                      goto LAB_0053ffdf;
                    }
                  }
                }
                DAT_00a6f704 = local_10;
                DAT_00a6f708 = local_c;
                DAT_00a6f700 = DVar4;
                HVar6 = StringCchLengthW(local_14,0x824,&param_1);
                uVar7 = param_1;
                if ((-1 < HVar6) && (param_1 != 0)) {
                  uVar1 = param_1 + 1;
                  lVar2 = (ulonglong)uVar1 * 2;
                  DAT_00a6f70c = FUN_00543191(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) |
                                              (uint)lVar2);
                  if (DAT_00a6f70c != 0) {
                    iVar5 = FID_conflict__StringCchCopyW_12(DAT_00a6f70c,uVar1,local_14);
                    if (iVar5 < 0) {
                      FUN_005431b5(DAT_00a6f70c);
                      DAT_00a6f70c = 0;
                    }
                    else {
                      DAT_00a6f710 = uVar7;
                    }
                  }
                }
                DVar4 = 0x80151103;
                goto LAB_0053ffdf;
              }
              DVar4 = 0x8000000a;
              local_10 = 0;
              local_18 = 0;
              local_c = 0;
              uVar7 = uVar7 + 1;
              iVar5 = thunk_FUN_005453b2();
            } while (iVar5 == 0);
          }
          else {
LAB_0053ffdf:
            if (DVar4 != 0x8000000a) goto LAB_00540061;
          }
          iVar5 = thunk_FUN_005453b2();
          if (((iVar5 == 0) &&
              (((local_c == -0x7ffb77d1 || (local_c == -0x7ffb77e0)) || (local_c == -0x7ffb77b8))))
             && (DVar4 = CancelPendingRequest(local_8), -1 < (int)DVar4)) {
            DVar4 = FUN_0053bc06(local_8,&local_10,&local_c);
            if (-1 < (int)DVar4) {
              *param_3 = local_8;
              DVar4 = FUN_00973b98(local_8);
            }
            DAT_00a6f704 = local_10;
            DAT_00a6f708 = local_c;
            DAT_00a6f700 = DVar4;
          }
        }
        else {
          *param_3 = local_8;
          FUN_00973b98(local_8);
          DVar4 = 0;
        }
      }
    }
  }
LAB_00540061:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f714);
  Ordinal_5251(local_1c);
  if (local_14 != (STRSAFE_PCNZWCH)0x0) {
    PassportFreeMemory(local_14);
  }
  if ((int)DVar4 < 0) {
    CloseIdentityHandle(local_8);
    FUN_00555925(10,DVar4,L"LiveId Logon Failed");
    DVar4 = 0x80151103;
  }
  FUN_008c9297(0x35);
  FUN_0044fc25();
  return DVar4;
}

