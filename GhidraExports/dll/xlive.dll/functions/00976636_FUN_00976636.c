// FUN_00976636 at 00976636

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00976636(undefined4 param_1)

{
  int iVar1;
  int local_38a0;
  int local_389c;
  undefined2 local_3898;
  undefined1 local_3896 [4166];
  undefined1 local_2850 [6144];
  short local_1050;
  undefined1 local_104e [4166];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_1050 = 0;
  memset(local_104e,0,0x1046);
  local_3898 = 0;
  memset(local_3896,0,0x1046);
  iVar1 = FUN_00971d00(&local_3898,0x824);
  if (-1 < iVar1) {
    iVar1 = FUN_004d7f8e(local_2850,&local_3898,L"MBI_SSL");
    if (-1 < iVar1) {
      iVar1 = FUN_0097503b(&local_38a0,
                           L"Content-Type: application/x-www-form-urlencoded\r\nAuthorization: WLID1.0 %s\r\nX-ClientType: panorama"
                           ,local_2850);
      if (-1 < iVar1) {
        if (local_1050 == 0) {
          iVar1 = FUN_0086c341(&local_1050,0x824);
        }
        if (-1 < iVar1) {
          FUN_004d8091(0);
          iVar1 = FUN_004d8875(&local_1050,1,local_38a0,L"serviceType=1&titleId=0",&local_389c,0);
          if (-1 < iVar1) {
            FUN_00976484(local_389c,param_1);
            if (local_389c != 0) {
              FUN_005431b5(local_389c);
              local_389c = 0;
            }
          }
          thunk_FUN_004d80b9();
        }
      }
      if (local_38a0 != 0) {
        FUN_005431b5(local_38a0);
      }
    }
  }
  FUN_0045228a();
  return;
}

