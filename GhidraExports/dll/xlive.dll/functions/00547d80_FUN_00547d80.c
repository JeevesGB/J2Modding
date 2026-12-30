// FUN_00547d80 at 00547d80

uint FUN_00547d80(undefined4 *param_1)

{
  HANDLE pvVar1;
  uint uVar2;
  HLOCAL pDestinationSid;
  uint uVar3;
  DWORD DVar4;
  BOOL BVar5;
  HANDLE *ppvVar6;
  SIZE_T local_10;
  HANDLE local_c;
  undefined4 *local_8;
  
  ppvVar6 = &local_c;
  BVar5 = 1;
  DVar4 = 8;
  pvVar1 = GetCurrentThread();
  BVar5 = OpenThreadToken(pvVar1,DVar4,BVar5,ppvVar6);
  if (BVar5 == 0) {
    uVar3 = GetLastError();
    if (uVar3 == 0x3f0) {
      ppvVar6 = &local_c;
      DVar4 = 8;
      pvVar1 = GetCurrentProcess();
      BVar5 = OpenProcessToken(pvVar1,DVar4,ppvVar6);
      if (BVar5 != 0) goto LAB_00547da8;
      uVar3 = GetLastError();
    }
    if (0 < (int)uVar3) {
      uVar3 = uVar3 & 0xffff | 0x80070000;
    }
    if ((int)uVar3 < 0) {
      return uVar3;
    }
  }
  else {
LAB_00547da8:
    uVar3 = 0;
  }
  local_8 = (undefined4 *)0x0;
  BVar5 = GetTokenInformation(local_c,TokenUser,(LPVOID)0x0,0,&local_10);
  uVar2 = uVar3;
  if (BVar5 == 0) {
    uVar2 = GetLastError();
    if (uVar2 == 0x7a) {
      local_8 = LocalAlloc(0,local_10);
      uVar2 = uVar3;
      if (local_8 == (undefined4 *)0x0) {
        uVar2 = 0x8007000e;
      }
    }
    else if (0 < (int)uVar2) {
      uVar2 = uVar2 & 0xffff | 0x80070000;
    }
  }
  if (-1 < (int)uVar2) {
    BVar5 = GetTokenInformation(local_c,TokenUser,local_8,local_10,&local_10);
    if (BVar5 == 0) {
      uVar2 = GetLastError();
      if (0 < (int)uVar2) {
        uVar2 = uVar2 & 0xffff | 0x80070000;
      }
    }
    else {
      DVar4 = GetLengthSid((PSID)*local_8);
      if (DVar4 == 0) {
        uVar2 = 0x8000ffff;
      }
      else {
        pDestinationSid = LocalAlloc(0,DVar4);
        if (pDestinationSid == (HLOCAL)0x0) {
          uVar2 = 0x8007000e;
        }
        else {
          BVar5 = CopySid(DVar4,pDestinationSid,(PSID)*local_8);
          if (BVar5 == 0) {
            uVar2 = GetLastError();
            if (0 < (int)uVar2) {
              uVar2 = uVar2 & 0xffff | 0x80070000;
            }
            if ((int)uVar2 < 0) {
              LocalFree(pDestinationSid);
            }
          }
          else {
            *param_1 = pDestinationSid;
            uVar2 = 0;
          }
        }
      }
    }
    LocalFree(local_8);
  }
  Ordinal_5251(local_c);
  return uVar2;
}

