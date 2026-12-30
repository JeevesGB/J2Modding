// FUN_009782e2 at 009782e2

void FUN_009782e2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9,undefined4 param_10,undefined4 *param_11,int param_12)

{
  ushort uVar1;
  DWORD dwErrCode;
  int iVar2;
  int *piVar3;
  undefined1 local_490 [256];
  undefined1 local_390 [256];
  undefined1 local_290 [512];
  undefined4 local_90;
  int local_88 [10];
  undefined1 local_60 [4];
  uint local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  uint local_34;
  int local_30;
  undefined1 local_2c [36];
  uint local_8;
  
  iVar2 = param_12;
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_4c = param_4;
  local_50 = param_6;
  local_54 = param_11;
  local_30 = param_12;
  local_90 = 0;
  local_38 = 0;
  local_3c = 0;
  dwErrCode = FUN_0097f446(0x104,&local_34);
  if (((-1 < (int)dwErrCode) &&
      (dwErrCode = FUN_0097f4eb(local_34,8,param_7,0,&local_3c,0,0), -1 < (int)dwErrCode)) &&
     (dwErrCode = FUN_00543057(0,local_3c,&local_38), -1 < (int)dwErrCode)) {
    local_58 = FUN_00973cfe(6);
    uVar1 = Ordinal_5324();
    local_5c = (uint)(uVar1 | -(ushort)(param_9 != 0) & 0x4000);
    FUN_00986050(local_2c);
    *local_54 = 0;
    local_54[1] = 0;
    local_54[2] = 0;
    local_54[3] = 0;
    dwErrCode = FUN_00985d61(1,param_3,local_4c,local_390,param_5,local_50,local_490);
    iVar2 = local_30;
    if ((-1 < (int)dwErrCode) &&
       (dwErrCode = FUN_0097f58b(0x104,local_34,8,0,local_38,local_3c,local_54,param_10,local_30,
                                 &local_44,&local_40,0,&local_48), iVar2 = local_30,
       -1 < (int)dwErrCode)) {
      FUN_004df916(&param_1);
      FUN_004df916(&param_2);
      FUN_004df916(&param_3);
      FUN_004df916(local_4c);
      FUN_004df916(&param_5);
      FUN_004df916(local_50);
      FUN_004df916(&param_7);
      FUN_004df916(&param_8);
      FUN_004df916(&param_9);
      FUN_004df916(local_60);
      FUN_004df916(&local_58);
      FUN_004df916(local_2c);
      FUN_004df916(&local_5c);
      FUN_004df916(local_390);
      FUN_004df916(local_490);
      FUN_004df916(local_390);
      FUN_004df916(local_490);
      dwErrCode = FUN_0097f695(0,0,local_34,8,0,local_290,local_44,&local_40);
      iVar2 = local_30;
      if (-1 < (int)dwErrCode) {
        *local_44 = local_40;
        *(undefined4 *)(local_48 + 0x1c) = local_40;
        piVar3 = local_88;
        for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar3 = 0;
          piVar3 = piVar3 + 1;
        }
        local_88[0] = local_48;
        dwErrCode = FUN_005386f9(0xfc,local_34 & 0xffff | 0x50000,local_30,local_88,0x28);
        iVar2 = local_30;
        if (-1 < (int)dwErrCode) {
          if (local_30 == 0) {
            GetLastError();
          }
          goto LAB_009785b0;
        }
      }
    }
  }
  if (iVar2 == 0) {
    SetLastError(dwErrCode);
  }
  else {
    *(DWORD *)(iVar2 + 0x18) = dwErrCode;
  }
  if (local_38 != 0) {
    FUN_005430c2(local_38);
  }
LAB_009785b0:
  FUN_0045228a();
  return;
}

