// FUN_00981068 at 00981068

void FUN_00981068(void)

{
  DWORD dwErrCode;
  int iVar1;
  int *piVar2;
  int in_stack_00000014;
  undefined1 local_274 [512];
  undefined4 local_74;
  int local_6c [10];
  undefined4 local_44;
  undefined1 local_40 [4];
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
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_24 = in_stack_00000014;
  local_74 = 0;
  local_20 = 0;
  local_2c = 0;
  dwErrCode = FUN_0097f446(0x505,&local_28);
  if (((-1 < (int)dwErrCode) &&
      (dwErrCode = FUN_0097f4eb(local_28,0,0,0,&local_2c,0,0), -1 < (int)dwErrCode)) &&
     (dwErrCode = FUN_00543057(0,local_2c,&local_20), -1 < (int)dwErrCode)) {
    local_38 = 0x10;
    local_3c = 0x10;
    dwErrCode = FUN_005382d7(0xfc,0x58017,local_40,0);
    if (-1 < (int)dwErrCode) {
      FUN_0097f71f(local_1c);
      dwErrCode = FUN_0097f58b(0x505,local_28,0,0,local_20,local_2c,0,0,local_24,&local_44,&local_34
                               ,0,&local_30);
      if (-1 < (int)dwErrCode) {
        FUN_004df916(&stack0x00000004);
        FUN_004df916(&stack0x0000000c);
        FUN_004df916(&stack0x00000010);
        FUN_004df916(&local_38);
        FUN_004df916(&local_3c);
        FUN_004df916(local_40);
        FUN_004df916(local_1c);
        dwErrCode = FUN_0097f695(0,0,local_28,0,0,local_274,local_44,&local_34);
        if (-1 < (int)dwErrCode) {
          *(undefined4 *)(local_30 + 0x1c) = local_34;
          piVar2 = local_6c;
          for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
            *piVar2 = 0;
            piVar2 = piVar2 + 1;
          }
          local_6c[0] = local_30;
          dwErrCode = FUN_005386f9(0xfc,local_28 & 0xffff | 0x50000,local_24,local_6c,0x28);
          if (-1 < (int)dwErrCode) {
            if (local_24 == 0) {
              GetLastError();
            }
            goto LAB_00981232;
          }
        }
      }
    }
  }
  if (local_24 == 0) {
    SetLastError(dwErrCode);
  }
  else {
    *(DWORD *)(local_24 + 0x18) = dwErrCode;
  }
  if (local_20 != 0) {
    FUN_005430c2(local_20);
  }
LAB_00981232:
  FUN_0045228a();
  return;
}

