// FUN_009781db at 009781db

void FUN_009781db(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DWORD dwErrCode;
  undefined1 local_230 [512];
  undefined4 local_30;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10 = param_3;
  local_c = param_4;
  local_30 = 0;
  local_14 = 0;
  local_18 = 0;
  dwErrCode = FUN_0097f446(6,&local_1c);
  if (-1 < (int)dwErrCode) {
    dwErrCode = FUN_0097f4eb(local_1c,0,0,0,&local_18,0,0);
    if (-1 < (int)dwErrCode) {
      dwErrCode = FUN_00543057(0,local_18,&local_14);
      if (-1 < (int)dwErrCode) {
        dwErrCode = FUN_0097f58b(6,local_1c,0,0,local_14,local_18,0,0,0,local_28,local_24,0,
                                 &local_20);
        if (-1 < (int)dwErrCode) {
          FUN_004df916(&param_1);
          FUN_004df916(&local_10);
          dwErrCode = FUN_005382d7(0xfc,0x58015,local_20,local_230);
          if (-1 < (int)dwErrCode) {
            FUN_005430c2(local_14);
            goto LAB_009782d0;
          }
        }
      }
    }
  }
  if (local_14 != 0) {
    FUN_005430c2(local_14);
  }
  SetLastError(dwErrCode);
LAB_009782d0:
  FUN_0045228a();
  return;
}

