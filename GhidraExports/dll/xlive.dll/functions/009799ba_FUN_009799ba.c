// FUN_009799ba at 009799ba

void FUN_009799ba(void)

{
  DWORD dwErrCode;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_0000001c;
  undefined1 local_230 [512];
  undefined4 local_30;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10 = in_stack_00000010;
  local_c = in_stack_00000014;
  local_30 = 0;
  local_14 = 0;
  local_18 = 0;
  dwErrCode = FUN_0097f446(4,&local_1c);
  if (-1 < (int)dwErrCode) {
    dwErrCode = FUN_0097f4eb(local_1c,0,0,0,&local_18,0,0);
    if (-1 < (int)dwErrCode) {
      dwErrCode = FUN_00543057(0,local_18,&local_14);
      if (-1 < (int)dwErrCode) {
        dwErrCode = FUN_0097f58b(4,local_1c,0,0,local_14,local_18,0,0,0,local_28,local_24,0,
                                 &local_20);
        if (-1 < (int)dwErrCode) {
          FUN_004df916(&stack0x00000004);
          FUN_004df916(&stack0x0000000c);
          FUN_004df916(&local_10);
          FUN_004df916(&stack0x00000018);
          FUN_004df916(in_stack_0000001c);
          dwErrCode = FUN_005382d7(0xfc,0x5801d,local_20,local_230);
          if (-1 < (int)dwErrCode) {
            FUN_005430c2(local_14);
            goto LAB_00979ae3;
          }
        }
      }
    }
  }
  if (local_14 != 0) {
    FUN_005430c2(local_14);
  }
  SetLastError(dwErrCode);
LAB_00979ae3:
  FUN_0045228a();
  return;
}

