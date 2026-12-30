// FUN_0086c013 at 0086c013

/* WARNING: Type propagation algorithm not settling */

void FUN_0086c013(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_468;
  undefined1 local_464 [12];
  undefined1 *local_458;
  undefined4 local_454;
  undefined1 *local_43c;
  undefined4 local_438;
  int local_42c [3];
  undefined4 local_420;
  int local_41c;
  undefined1 local_418 [520];
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_420 = param_2;
  local_41c = WinHttpOpen(L"XLive 1.0",1,0,0,0);
  if (local_41c == 0) {
    GetLastError();
    goto LAB_0086c1f4;
  }
  iVar1 = FUN_0086be63(local_41c,param_1);
  if (-1 < iVar1) {
    memset(local_464,0,0x38);
    local_458 = local_210;
    local_454 = 0x208;
    local_438 = 0x208;
    local_43c = local_418;
    local_468 = 0x3c;
    iVar1 = WinHttpCrackUrl(param_1,0,0x10000000,&local_468);
    if ((iVar1 == 0) || (local_42c[2] = WinHttpConnect(local_41c,local_458,0,0), local_42c[2] == 0))
    {
      GetLastError();
    }
    else {
      iVar1 = WinHttpOpenRequest(local_42c[2],L"HEAD",local_43c,L"HTTP/1.1",0,0,0);
      if (iVar1 == 0) {
        GetLastError();
      }
      else {
        local_42c[1] = 2;
        iVar2 = WinHttpSetOption(iVar1,0x3f,local_42c + 1,4);
        if (((iVar2 == 0) || (iVar2 = WinHttpSendRequest(iVar1,0,0,0,0,0,0), iVar2 == 0)) ||
           (iVar2 = WinHttpReceiveResponse(iVar1,0), iVar2 == 0)) {
LAB_0086c177:
          GetLastError();
        }
        else {
          local_42c[0] = param_3 * 2;
          iVar2 = WinHttpQueryHeaders(iVar1,0x21,0,local_420,local_42c,0);
          if (iVar2 == 0) goto LAB_0086c177;
        }
        WinHttpCloseHandle(iVar1);
      }
      WinHttpCloseHandle(local_42c[2]);
    }
  }
  WinHttpCloseHandle(local_41c);
LAB_0086c1f4:
  FUN_0045228a();
  return;
}

