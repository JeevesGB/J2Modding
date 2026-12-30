// FUN_0097e86e at 0097e86e

void FUN_0097e86e(undefined4 param_1,undefined4 param_2,ushort param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  DWORD dwErrCode;
  int iVar1;
  int *piVar2;
  undefined1 local_278 [512];
  undefined4 local_78;
  int local_70 [10];
  int local_48;
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  uint local_24;
  int local_20;
  undefined1 local_1c [20];
  uint local_8;
  
  iVar1 = param_7;
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_38 = param_6;
  local_28 = param_7;
  local_78 = 0;
  local_20 = 0;
  local_2c = 0;
  dwErrCode = FUN_0097f446(0x16,&local_24);
  if (((-1 < (int)dwErrCode) &&
      (dwErrCode = FUN_0097f4eb(local_24,0,0,0,&local_2c,0,0), -1 < (int)dwErrCode)) &&
     (dwErrCode = FUN_00543057(0,local_2c,&local_20), -1 < (int)dwErrCode)) {
    local_48 = param_3 + 10;
    local_40 = 0x42f;
    dwErrCode = FUN_005382d7(0xfc,0x58017,local_44,0);
    if (-1 < (int)dwErrCode) {
      FUN_0097f71f(local_1c);
      dwErrCode = FUN_0097f58b(0x16,local_24,0,0,local_20,local_2c,local_38,param_5,iVar1,&local_3c,
                               &local_34,0,&local_30);
      if (-1 < (int)dwErrCode) {
        FUN_004df916(&param_1);
        FUN_004df916(&param_3);
        FUN_004df916(param_4);
        FUN_004df916(&local_40);
        FUN_004df916(&local_48);
        FUN_004df916(local_44);
        FUN_004df916(local_1c);
        dwErrCode = FUN_0097f695(0,0,local_24,0,0,local_278,local_3c,&local_34);
        if (-1 < (int)dwErrCode) {
          *(undefined4 *)(local_30 + 0x1c) = local_34;
          piVar2 = local_70;
          for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
            *piVar2 = 0;
            piVar2 = piVar2 + 1;
          }
          local_70[0] = local_30;
          dwErrCode = FUN_005386f9(0xfc,local_24 & 0xffff | 0x50000,local_28,local_70,0x28);
          iVar1 = local_28;
          if (-1 < (int)dwErrCode) {
            if (local_28 == 0) {
              GetLastError();
            }
            goto LAB_0097ea44;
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
LAB_0097ea44:
  FUN_0045228a();
  return;
}

