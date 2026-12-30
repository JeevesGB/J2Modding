// Ordinal_5377 at 004e150e

void Ordinal_5377(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  DWORD dwErrCode;
  int iVar1;
  int *piVar2;
  undefined1 local_27c [512];
  undefined4 local_7c;
  int local_74 [10];
  int local_4c;
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  uint local_28;
  int local_24;
  int local_20;
  undefined1 local_1c [20];
  uint local_8;
  
                    /* 0xe150e  5377   */
  iVar1 = param_7;
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_7c = 0;
  local_20 = 0;
  local_2c = 0;
  local_38 = param_4;
  local_44 = param_6;
  local_24 = param_7;
  dwErrCode = (**(code **)(*(int *)PTR_PTR_00a5c2c8 + 0x30))
                        (param_1,param_2,param_3,param_4,param_5,param_6);
  if ((((-1 < (int)dwErrCode) && (dwErrCode = FUN_004e1871(0xa03,&local_28), -1 < (int)dwErrCode))
      && (dwErrCode = FUN_004e18c5(local_28,0x40000000,0,0,&local_2c,0,0), iVar1 = local_24,
         -1 < (int)dwErrCode)) &&
     (dwErrCode = FUN_00543057(0,local_2c,&local_20), iVar1 = local_24, -1 < (int)dwErrCode)) {
    local_4c = param_3 * 0x18 + 0xc;
    local_40 = 0x429;
    dwErrCode = FUN_005382d7(0xfc,0x58017,local_48,0);
    iVar1 = local_24;
    if (-1 < (int)dwErrCode) {
      FUN_004e1af9(local_1c);
      dwErrCode = FUN_004e1965(0xa03,local_28,0x40000000,0,local_20,local_2c,local_44,param_5,
                               local_24,&local_3c,&local_34,0,&local_30);
      iVar1 = local_24;
      if (-1 < (int)dwErrCode) {
        FUN_004df916(&param_1);
        FUN_004df916(&param_3);
        FUN_004df916(local_38);
        FUN_004df916(&local_40);
        FUN_004df916(&local_4c);
        FUN_004df916(local_48);
        FUN_004df916(local_1c);
        dwErrCode = FUN_004e1a6f(0,0,local_28,0x40000000,0,local_27c,local_3c,&local_34);
        iVar1 = local_24;
        if (-1 < (int)dwErrCode) {
          *(undefined4 *)(local_30 + 0x1c) = local_34;
          piVar2 = local_74;
          for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
            *piVar2 = 0;
            piVar2 = piVar2 + 1;
          }
          local_74[0] = local_30;
          dwErrCode = FUN_005386f9(0xfc,local_28 & 0xffff | 0x50000,local_24,local_74,0x28);
          iVar1 = local_24;
          if (-1 < (int)dwErrCode) {
            if (local_24 == 0) {
              GetLastError();
            }
            goto LAB_004e171a;
          }
        }
      }
    }
  }
  if (iVar1 == 0) {
    SetLastError(dwErrCode);
  }
  else {
    *(DWORD *)(iVar1 + 0x18) = dwErrCode;
  }
  if (local_20 != 0) {
    FUN_005430c2(local_20);
  }
LAB_004e171a:
  FUN_0045228a();
  return;
}

