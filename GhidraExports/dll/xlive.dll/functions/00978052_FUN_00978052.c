// FUN_00978052 at 00978052

void FUN_00978052(undefined4 param_1,undefined4 param_2,int param_3)

{
  DWORD dwErrCode;
  int iVar1;
  int *piVar2;
  undefined1 local_260 [512];
  undefined4 local_60;
  int local_58 [10];
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined4 *local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10 = param_1;
  local_c = param_2;
  local_60 = 0;
  local_14 = 0;
  local_1c = 0;
  dwErrCode = FUN_0097f446(0x102,&local_18);
  if (((-1 < (int)dwErrCode) &&
      (dwErrCode = FUN_0097f4eb(local_18,0,0,0,&local_1c,0,0), -1 < (int)dwErrCode)) &&
     (dwErrCode = FUN_00543057(0,local_1c,&local_14), -1 < (int)dwErrCode)) {
    local_2c = FUN_00973cfe(6);
    dwErrCode = FUN_0097f58b(0x102,local_18,0,0,local_14,local_1c,0,0,param_3,&local_28,&local_20,0,
                             &local_24);
    if (-1 < (int)dwErrCode) {
      FUN_004df916(&local_10);
      FUN_004df916(local_30);
      FUN_004df916(&local_2c);
      dwErrCode = FUN_0097f695(0,0,local_18,0,0,local_260,local_28,&local_20);
      if (-1 < (int)dwErrCode) {
        *local_28 = local_20;
        *(undefined4 *)(local_24 + 0x1c) = local_20;
        piVar2 = local_58;
        for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
          *piVar2 = 0;
          piVar2 = piVar2 + 1;
        }
        local_58[0] = local_24;
        dwErrCode = FUN_005386f9(0xfc,local_18 & 0xffff | 0x50000,param_3,local_58,0x28);
        if (-1 < (int)dwErrCode) {
          if (param_3 == 0) {
            GetLastError();
          }
          goto LAB_009781c8;
        }
      }
    }
  }
  if (param_3 == 0) {
    SetLastError(dwErrCode);
  }
  else {
    *(DWORD *)(param_3 + 0x18) = dwErrCode;
  }
  if (local_14 != 0) {
    FUN_005430c2(local_14);
  }
LAB_009781c8:
  FUN_0045228a();
  return;
}

