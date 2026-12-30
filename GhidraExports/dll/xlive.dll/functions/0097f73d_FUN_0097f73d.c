// FUN_0097f73d at 0097f73d

void FUN_0097f73d(undefined4 *param_1,undefined4 param_2,int param_3)

{
  DWORD dwErrCode;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  DWORD local_1b0;
  undefined4 local_1ac [104];
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_1b0 = 0;
  if (param_3 == 0) {
    local_1b0 = GetTickCount();
  }
  if (param_1 == (undefined4 *)0x0) {
    memset(local_1ac,0,0x1a0);
  }
  else {
    puVar2 = local_1ac;
    for (iVar1 = 0x68; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  local_c = param_2;
  iVar1 = FUN_005386f9(0xfc,0x58001,param_3,local_1ac,0x1a4);
  if ((iVar1 < 0) || (param_3 != 0)) {
    if (param_3 != 0) goto LAB_0097f810;
  }
  else {
    GetLastError();
  }
  dwErrCode = GetLastError();
  uVar3 = 0x31;
  FUN_008c922c(0x31,local_1b0);
  FUN_008c9297(uVar3);
  FUN_00452299(local_1b0);
  SetLastError(dwErrCode);
LAB_0097f810:
  FUN_0045228a();
  return;
}

