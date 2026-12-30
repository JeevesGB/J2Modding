// FUN_00981db4 at 00981db4

void FUN_00981db4(void)

{
  int iVar1;
  DWORD dwErrCode;
  int iVar2;
  int *piVar3;
  int in_stack_00000018;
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
  
  iVar1 = in_stack_00000018;
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_70 = 0;
  local_20 = 0;
  local_28 = 0;
  dwErrCode = FUN_0097f446(0x504,&local_24);
  if (((-1 < (int)dwErrCode) &&
      (dwErrCode = FUN_0097f4eb(local_24,0,0,0,&local_28,0,0), -1 < (int)dwErrCode)) &&
     (dwErrCode = FUN_00543057(0,local_28,&local_20), -1 < (int)dwErrCode)) {
    local_34 = 0x15;
    local_38 = 0x14;
    dwErrCode = FUN_005382d7(0xfc,0x58017,local_3c,0);
    if (-1 < (int)dwErrCode) {
      FUN_0097f71f(local_1c);
      dwErrCode = FUN_0097f58b(0x504,local_24,0,0,local_20,local_28,0,0,iVar1,&local_40,&local_30,0,
                               &local_2c);
      if (-1 < (int)dwErrCode) {
        FUN_004df916(&stack0x00000004);
        FUN_004df916(&stack0x0000000c);
        FUN_004df916(&stack0x00000010);
        FUN_004df916(&stack0x00000014);
        FUN_004df916(&local_34);
        FUN_004df916(&local_38);
        FUN_004df916(local_3c);
        FUN_004df916(local_1c);
        dwErrCode = FUN_0097f695(0,0,local_24,0,0,local_270,local_40,&local_30);
        if (-1 < (int)dwErrCode) {
          *(undefined4 *)(local_2c + 0x1c) = local_30;
          piVar3 = local_68;
          for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
            *piVar3 = 0;
            piVar3 = piVar3 + 1;
          }
          local_68[0] = local_2c;
          dwErrCode = FUN_005386f9(0xfc,local_24 & 0xffff | 0x50000,iVar1,local_68,0x28);
          if (-1 < (int)dwErrCode) {
            if (iVar1 == 0) {
              GetLastError();
            }
            goto LAB_00981f8a;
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
LAB_00981f8a:
  FUN_0045228a();
  return;
}

