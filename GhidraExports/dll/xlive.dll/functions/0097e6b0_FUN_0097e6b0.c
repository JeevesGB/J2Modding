// FUN_0097e6b0 at 0097e6b0

void FUN_0097e6b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  undefined4 uVar1;
  int iVar2;
  DWORD dwErrCode;
  int iVar3;
  int *piVar4;
  undefined1 local_270 [512];
  undefined4 local_70;
  int local_68 [10];
  undefined4 local_40;
  undefined1 local_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  uint local_24;
  int local_20;
  undefined1 local_1c [20];
  uint local_8;
  
  iVar2 = param_5;
  uVar1 = param_4;
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_70 = 0;
  local_20 = 0;
  local_28 = 0;
  dwErrCode = FUN_0097f446(0x17,&local_24);
  if (((-1 < (int)dwErrCode) &&
      (dwErrCode = FUN_0097f4eb(local_24,0,0,0,&local_28,0,0), -1 < (int)dwErrCode)) &&
     (dwErrCode = FUN_00543057(0,local_28,&local_20), -1 < (int)dwErrCode)) {
    local_34 = 0x430;
    local_38 = 8;
    dwErrCode = FUN_005382d7(0xfc,0x58017,local_3c,0);
    if (-1 < (int)dwErrCode) {
      FUN_0097f71f(local_1c);
      dwErrCode = FUN_0097f58b(0x17,local_24,0,0,local_20,local_28,uVar1,param_3,iVar2,&local_40,
                               &local_30,0,&local_2c);
      if (-1 < (int)dwErrCode) {
        FUN_004df916(&param_1);
        FUN_004df916(&local_34);
        FUN_004df916(&local_38);
        FUN_004df916(local_3c);
        FUN_004df916(local_1c);
        dwErrCode = FUN_0097f695(0,0,local_24,0,0,local_270,local_40,&local_30);
        if (-1 < (int)dwErrCode) {
          *(undefined4 *)(local_2c + 0x1c) = local_30;
          piVar4 = local_68;
          for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
            *piVar4 = 0;
            piVar4 = piVar4 + 1;
          }
          local_68[0] = local_2c;
          dwErrCode = FUN_005386f9(0xfc,local_24 & 0xffff | 0x50000,iVar2,local_68,0x28);
          if (-1 < (int)dwErrCode) {
            if (iVar2 == 0) {
              GetLastError();
            }
            goto LAB_0097e85b;
          }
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
  if (local_20 != 0) {
    FUN_005430c2(local_20);
  }
LAB_0097e85b:
  FUN_0045228a();
  return;
}

