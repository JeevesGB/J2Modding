// Ordinal_5315 at 004dfebb

undefined4 Ordinal_5315(undefined4 param_1,undefined4 param_2)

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
  
                    /* 0xdfebb  5315   */
  local_24 = 0;
  local_8 = 0;
  local_c = 0;
  dwErrCode = (**(code **)(*(int *)PTR_PTR_00a5c2c8 + 4))(param_1,param_2);
  if ((((-1 < (int)dwErrCode) && (dwErrCode = FUN_004e1871(0x586,&local_10), -1 < (int)dwErrCode))
      && (dwErrCode = FUN_004e18c5(local_10,0x40000000,0,0,&local_c,0,0), -1 < (int)dwErrCode)) &&
     ((dwErrCode = FUN_00543057(0,local_c,&local_8), -1 < (int)dwErrCode &&
      (dwErrCode = FUN_004e1965(0x586,local_10,0x40000000,0,local_8,local_c,0,0,0,local_18,local_1c,
                                0,&local_14), -1 < (int)dwErrCode)))) {
    FUN_004df916(&param_1);
    FUN_004df916(param_2);
    dwErrCode = FUN_005382d7(0xfc,0x58023,local_14,local_224);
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

