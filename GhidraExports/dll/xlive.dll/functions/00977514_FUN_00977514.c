// FUN_00977514 at 00977514

undefined4
FUN_00977514(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  DWORD dwErrCode;
  undefined1 local_224 [512];
  undefined4 local_24;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_24 = 0;
  local_8 = 0;
  local_c = 0;
  dwErrCode = FUN_0097f446(0x50f,&local_10);
  if ((((-1 < (int)dwErrCode) &&
       (dwErrCode = FUN_0097f4eb(local_10,0,0,0,&local_c,0,0), -1 < (int)dwErrCode)) &&
      (dwErrCode = FUN_00543057(0,local_c,&local_8), -1 < (int)dwErrCode)) &&
     (dwErrCode = FUN_0097f58b(0x50f,local_10,0,0,local_8,local_c,0,0,0,local_18,local_1c,0,
                               &local_14), -1 < (int)dwErrCode)) {
    FUN_004df916(param_1);
    FUN_004df916(&param_2);
    FUN_004df916(&param_3);
    FUN_004df916(param_4);
    FUN_004df916(param_5);
    FUN_004df916(param_6);
    dwErrCode = FUN_005382d7(0xfc,0x5802c,local_14,local_224);
    if (-1 < (int)dwErrCode) {
      FUN_005430c2(local_8);
      return 0;
    }
  }
  if (local_8 != 0) {
    FUN_005430c2(local_8);
  }
  SetLastError(dwErrCode);
  return 0x65b;
}

