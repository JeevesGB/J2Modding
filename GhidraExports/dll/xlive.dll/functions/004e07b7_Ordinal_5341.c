// Ordinal_5341 at 004e07b7

undefined4 Ordinal_5341(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  
                    /* 0xe07b7  5341   */
  local_24 = 0;
  local_8 = 0;
  local_c = 0;
  dwErrCode = (**(code **)(*(int *)PTR_PTR_00a5c2c8 + 0x18))(param_1,param_2,param_3);
  if ((((-1 < (int)dwErrCode) && (dwErrCode = FUN_004e1871(0xe,&local_10), -1 < (int)dwErrCode)) &&
      (dwErrCode = FUN_004e18c5(local_10,0x40000000,0,0,&local_c,0,0), -1 < (int)dwErrCode)) &&
     ((dwErrCode = FUN_00543057(0,local_c,&local_8), -1 < (int)dwErrCode &&
      (dwErrCode = FUN_004e1965(0xe,local_10,0x40000000,0,local_8,local_c,0,0,0,local_18,local_1c,0,
                                &local_14), -1 < (int)dwErrCode)))) {
    FUN_004df916(&param_1);
    FUN_004df916(&param_2);
    FUN_004df916(param_3);
    dwErrCode = FUN_005382d7(0xfc,0x58044,local_14,local_224);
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

