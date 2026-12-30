// FUN_00503530 at 00503530

uint FUN_00503530(int *param_1)

{
  uint uVar1;
  HANDLE hHandle;
  DWORD DVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_14 [4];
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  uVar1 = CreateIdentityHandle(param_1 + 1,0xff,&local_8);
  if (-1 < (int)uVar1) {
    if ((*(byte *)(param_1 + 0x43) & 2) == 0) {
      uVar1 = SetCredential(local_8,L"ps:password",param_1 + 0x3a);
      if (-1 < (int)uVar1) {
        hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
        if (hHandle == (HANDLE)0xffffffff) {
          uVar1 = GetLastError();
LAB_005036c2:
          if (0 < (int)uVar1) {
            uVar1 = uVar1 & 0xffff | 0x80070000;
          }
        }
        else {
          uVar1 = SetIdentityCallback(local_8,FUN_0053bbdf,hHandle);
          if (((-1 < (int)uVar1) && (uVar1 = LogonIdentityEx(local_8,0,0,0,0), -1 < (int)uVar1)) &&
             (iVar5 = thunk_FUN_005453b2(), iVar5 == 0)) {
            local_10 = 0;
            while (local_10 < 45000) {
              DVar2 = WaitForSingleObject(hHandle,500);
              if (DVar2 == 0) {
                uVar1 = GetAuthStateEx(local_8,0,&local_10,local_14,&local_c,0);
                if (-1 < (int)uVar1) {
                  if ((local_c == 0x8004882f) || (-1 < (int)local_c)) {
                    uVar1 = GetAuthStateEx(local_8,L"http://Passport.NET/tb",&local_10,local_14,
                                           &local_c,0);
                    if (-1 < (int)uVar1) {
                      if (((int)local_c < 0) || ((int)local_10 < 0)) {
                        uVar1 = local_10;
                        if (local_10 == 0x80048800) {
                          uVar1 = local_c;
                        }
                      }
                      else {
                        uVar1 = PersistCredential(local_8,L"ps:password");
                      }
                    }
                  }
                  else {
                    uVar1 = local_c;
                    if (local_10 != 0x80048800) {
                      uVar1 = local_10;
                    }
                  }
                }
                break;
              }
              if (DVar2 != 0x102) {
                uVar1 = GetLastError();
                goto LAB_005036c2;
              }
              local_10 = local_10 + 500;
              uVar1 = 0x8000000a;
              iVar5 = thunk_FUN_005453b2();
              if (iVar5 != 0) break;
            }
          }
        }
      }
    }
    else {
      uVar1 = RemovePersistedCredential(local_8,L"ps:membernameonly");
    }
    CloseIdentityHandle(local_8);
  }
  iVar5 = 0xe4;
  piVar3 = param_1 + 1;
  do {
    *(undefined1 *)piVar3 = 0;
    piVar3 = (int *)((int)piVar3 + 1);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = 0x22;
  piVar3 = param_1 + 0x3a;
  do {
    *(undefined1 *)piVar3 = 0;
    piVar3 = (int *)((int)piVar3 + 1);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = *param_1;
  *param_1 = 0;
  FUN_005430c2(param_1);
  if (iVar5 != 0) {
    if ((int)uVar1 < 0) {
      uVar4 = 0x65b;
    }
    else {
      uVar4 = 0;
    }
    FUN_00538718(iVar5,uVar4,uVar1,0);
  }
  return uVar1;
}

