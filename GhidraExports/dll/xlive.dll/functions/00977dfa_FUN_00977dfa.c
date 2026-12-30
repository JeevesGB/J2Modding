// FUN_00977dfa at 00977dfa

void FUN_00977dfa(void)

{
  int iVar1;
  DWORD dwErrCode;
  int iVar2;
  int *piVar3;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  int in_stack_00000028;
  undefined1 local_38c [256];
  undefined1 local_28c [512];
  undefined4 local_8c;
  int local_84 [10];
  undefined1 local_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint local_3c;
  int local_38;
  undefined1 local_34 [36];
  undefined1 local_10 [8];
  uint local_8;
  
  iVar1 = in_stack_00000028;
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_48 = in_stack_00000018;
  local_54 = in_stack_00000024;
  local_8c = 0;
  local_38 = 0;
  local_40 = 0;
  dwErrCode = FUN_0097f446(0x100,&local_3c);
  if (((-1 < (int)dwErrCode) &&
      (dwErrCode = FUN_0097f4eb(local_3c,8,in_stack_0000001c,0,&local_40,0,0), -1 < (int)dwErrCode))
     && (dwErrCode = FUN_00543057(0,local_40,&local_38), -1 < (int)dwErrCode)) {
    local_58 = FUN_00973cfe(6);
    FUN_00986017(local_10);
    FUN_00986050(local_34);
    FUN_00985d61(0,in_stack_00000014,local_48,local_38c,0,0,0);
    dwErrCode = FUN_0097f58b(0x100,local_3c,8,0,local_38,local_40,local_54,in_stack_00000020,iVar1,
                             &local_4c,&local_44,0,&local_50);
    if (-1 < (int)dwErrCode) {
      FUN_004df916(&stack0x00000004);
      FUN_004df916(&stack0x00000008);
      FUN_004df916(&stack0x0000000c);
      FUN_004df916(&stack0x00000010);
      FUN_004df916(&stack0x00000014);
      FUN_004df916(local_48);
      FUN_004df916(&stack0x0000001c);
      FUN_004df916(local_5c);
      FUN_004df916(local_10);
      FUN_004df916(&local_58);
      FUN_004df916(local_34);
      FUN_004df916(local_38c);
      FUN_004df916(local_38c);
      dwErrCode = FUN_0097f695(0,0,local_3c,8,0,local_28c,local_4c,&local_44);
      if (-1 < (int)dwErrCode) {
        *local_4c = local_44;
        *(undefined4 *)(local_50 + 0x1c) = local_44;
        piVar3 = local_84;
        for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar3 = 0;
          piVar3 = piVar3 + 1;
        }
        local_84[0] = local_50;
        dwErrCode = FUN_005386f9(0xfc,local_3c & 0xffff | 0x50000,iVar1,local_84,0x28);
        if (-1 < (int)dwErrCode) {
          if (iVar1 == 0) {
            GetLastError();
          }
          goto LAB_0097803f;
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
  if (local_38 != 0) {
    FUN_005430c2(local_38);
  }
LAB_0097803f:
  FUN_0045228a();
  return;
}

