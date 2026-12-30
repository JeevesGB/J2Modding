// FUN_00981bc7 at 00981bc7

void FUN_00981bc7(void)

{
  int iVar1;
  DWORD dwErrCode;
  int iVar2;
  int *piVar3;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_0000001c;
  int in_stack_00000020;
  undefined1 local_274 [512];
  undefined4 local_74;
  int local_6c [10];
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  undefined1 local_24 [20];
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  iVar1 = in_stack_00000020;
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10 = in_stack_00000010;
  local_c = in_stack_00000014;
  local_74 = 0;
  local_28 = 0;
  local_30 = 0;
  dwErrCode = FUN_0097f446(0x582,&local_2c);
  if (((-1 < (int)dwErrCode) &&
      (dwErrCode = FUN_0097f4eb(local_2c,0,0,0,&local_30,0,0), -1 < (int)dwErrCode)) &&
     (dwErrCode = FUN_00543057(0,local_30,&local_28), -1 < (int)dwErrCode)) {
    local_3c = 0x3f3;
    dwErrCode = FUN_005382d7(0xfc,0x58017,local_44,0);
    if (-1 < (int)dwErrCode) {
      FUN_0097f71f(local_24);
      dwErrCode = FUN_0097f58b(0x582,local_2c,0,0,local_28,local_30,0,0,iVar1,&local_40,&local_34,0,
                               &local_38);
      if (-1 < (int)dwErrCode) {
        FUN_004df916(&stack0x00000004);
        FUN_004df916(&stack0x00000008);
        FUN_004df916(&local_10);
        FUN_004df916(&stack0x00000018);
        FUN_004df916(in_stack_0000001c);
        FUN_004df916(&local_3c);
        FUN_004df916(local_44);
        FUN_004df916(local_24);
        dwErrCode = FUN_0097f695(0,0,local_2c,0,0,local_274,local_40,&local_34);
        if (-1 < (int)dwErrCode) {
          *(undefined4 *)(local_38 + 0x1c) = local_34;
          piVar3 = local_6c;
          for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
            *piVar3 = 0;
            piVar3 = piVar3 + 1;
          }
          local_6c[0] = local_38;
          dwErrCode = FUN_005386f9(0xfc,local_2c & 0xffff | 0x50000,iVar1,local_6c,0x28);
          if (-1 < (int)dwErrCode) {
            if (iVar1 == 0) {
              GetLastError();
            }
            goto LAB_00981da1;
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
  if (local_28 != 0) {
    FUN_005430c2(local_28);
  }
LAB_00981da1:
  FUN_0045228a();
  return;
}

