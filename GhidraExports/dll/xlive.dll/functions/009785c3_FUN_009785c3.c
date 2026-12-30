// FUN_009785c3 at 009785c3

void FUN_009785c3(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  DWORD dwErrCode;
  int iVar2;
  int *piVar3;
  undefined1 local_394 [256];
  undefined1 local_294 [512];
  undefined4 local_94;
  int local_8c [10];
  undefined1 local_64 [4];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 *local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  int local_40;
  undefined1 local_3c [36];
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  iVar1 = param_8;
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10 = param_1;
  local_c = param_2;
  local_50 = param_4;
  local_5c = param_7;
  local_94 = 0;
  local_40 = 0;
  local_4c = 0;
  dwErrCode = FUN_0097f446(0x105,&local_44);
  if (((-1 < (int)dwErrCode) &&
      (dwErrCode = FUN_0097f4eb(local_44,8,param_5,0,&local_4c,0,0), -1 < (int)dwErrCode)) &&
     (dwErrCode = FUN_00543057(0,local_4c,&local_40), -1 < (int)dwErrCode)) {
    local_60 = FUN_00973cfe(6);
    FUN_00986017(local_18);
    FUN_00986050(local_3c);
    dwErrCode = FUN_00985d61(3,param_3,local_50,local_394,0,0,0);
    if ((-1 < (int)dwErrCode) &&
       (dwErrCode = FUN_0097f58b(0x105,local_44,8,0,local_40,local_4c,local_5c,param_6,iVar1,
                                 &local_58,&local_48,0,&local_54), -1 < (int)dwErrCode)) {
      FUN_004df916(&local_10);
      FUN_004df916(&param_3);
      FUN_004df916(local_50);
      FUN_004df916(&param_5);
      FUN_004df916(local_64);
      FUN_004df916(local_18);
      FUN_004df916(&local_60);
      FUN_004df916(local_3c);
      FUN_004df916(local_394);
      FUN_004df916(local_394);
      dwErrCode = FUN_0097f695(0,0,local_44,8,0,local_294,local_58,&local_48);
      if (-1 < (int)dwErrCode) {
        *local_58 = local_48;
        *(undefined4 *)(local_54 + 0x1c) = local_48;
        piVar3 = local_8c;
        for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar3 = 0;
          piVar3 = piVar3 + 1;
        }
        local_8c[0] = local_54;
        dwErrCode = FUN_005386f9(0xfc,local_44 & 0xffff | 0x50000,iVar1,local_8c,0x28);
        if (-1 < (int)dwErrCode) {
          if (iVar1 == 0) {
            GetLastError();
          }
          goto LAB_009787f9;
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
  if (local_40 != 0) {
    FUN_005430c2(local_40);
  }
LAB_009787f9:
  FUN_0045228a();
  return;
}

