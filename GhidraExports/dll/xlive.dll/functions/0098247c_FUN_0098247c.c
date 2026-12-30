// FUN_0098247c at 0098247c

/* WARNING: Type propagation algorithm not settling */

void FUN_0098247c(void)

{
  undefined4 uVar1;
  int iVar2;
  DWORD dwErrCode;
  int iVar3;
  int *piVar4;
  ushort in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  int in_stack_00000020;
  undefined1 local_270 [512];
  undefined4 local_70;
  int local_68 [10];
  undefined4 local_40;
  undefined1 local_3c [4];
  int local_38 [3];
  int local_2c;
  undefined4 local_28;
  uint local_24;
  int local_20;
  undefined1 local_1c [20];
  uint local_8;
  
  iVar2 = in_stack_00000020;
  uVar1 = in_stack_0000001c;
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_70 = 0;
  local_20 = 0;
  local_28 = 0;
  dwErrCode = FUN_0097f446(0x14,&local_24);
  if (((-1 < (int)dwErrCode) &&
      (dwErrCode = FUN_0097f4eb(local_24,0,0,0,&local_28,0,0), -1 < (int)dwErrCode)) &&
     (dwErrCode = FUN_00543057(0,local_28,&local_20), -1 < (int)dwErrCode)) {
    local_38[0] = (uint)in_stack_00000010 * 8 + 0xe;
    local_38[1] = 0x42b;
    dwErrCode = FUN_005382d7(0xfc,0x58017,local_3c,0);
    if (-1 < (int)dwErrCode) {
      FUN_0097f71f(local_1c);
      dwErrCode = FUN_0097f58b(0x14,local_24,0,0,local_20,local_28,uVar1,in_stack_00000018,iVar2,
                               &local_40,local_38 + 2,0,&local_2c);
      if (-1 < (int)dwErrCode) {
        FUN_004df916(&stack0x00000004);
        FUN_004df916(&stack0x0000000c);
        FUN_004df916(&stack0x00000010);
        FUN_004df916(in_stack_00000014);
        FUN_004df916(local_38 + 1);
        FUN_004df916(local_38);
        FUN_004df916(local_3c);
        FUN_004df916(local_1c);
        dwErrCode = FUN_0097f695(0,0,local_24,0,0,local_270,local_40,local_38 + 2);
        if (-1 < (int)dwErrCode) {
          *(int *)(local_2c + 0x1c) = local_38[2];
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
            goto LAB_0098265a;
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
LAB_0098265a:
  FUN_0045228a();
  return;
}

