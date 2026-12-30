// FUN_0097880c at 0097880c

void FUN_0097880c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  DWORD dwErrCode;
  int iVar2;
  int *piVar3;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  int in_stack_00000028;
  undefined1 local_388 [256];
  undefined1 local_288 [512];
  undefined4 local_88;
  int local_80 [10];
  undefined1 local_58 [4];
  undefined4 local_54;
  undefined4 *local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint local_3c;
  int local_38;
  undefined1 local_34 [36];
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  iVar1 = in_stack_00000028;
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10 = param_1;
  local_c = param_2;
  local_4c = in_stack_00000020;
  local_88 = 0;
  local_38 = 0;
  local_40 = 0;
  dwErrCode = FUN_0097f446(0x101,&local_3c);
  if (((-1 < (int)dwErrCode) &&
      (dwErrCode = FUN_0097f4eb(local_3c,8,in_stack_00000024,0,&local_40,0,0), -1 < (int)dwErrCode))
     && (dwErrCode = FUN_00543057(0,local_40,&local_38), -1 < (int)dwErrCode)) {
    local_54 = FUN_00973cfe(6);
    FUN_00986050(local_34);
    dwErrCode = FUN_00985d61(0,in_stack_0000001c,local_4c,local_388,0,0,0);
    if ((-1 < (int)dwErrCode) &&
       (dwErrCode = FUN_0097f58b(0x101,local_3c,8,0,local_38,local_40,0,0,iVar1,&local_50,&local_44,
                                 0,&local_48), -1 < (int)dwErrCode)) {
      FUN_004df916(&local_10);
      FUN_004df916(&stack0x0000000c);
      FUN_004df916(&stack0x00000010);
      FUN_004df916(&stack0x00000014);
      FUN_004df916(&stack0x00000018);
      FUN_004df916(&stack0x0000001c);
      FUN_004df916(local_4c);
      FUN_004df916(&stack0x00000024);
      FUN_004df916(local_58);
      FUN_004df916(&local_54);
      FUN_004df916(local_34);
      FUN_004df916(local_388);
      FUN_004df916(local_388);
      dwErrCode = FUN_0097f695(0,0,local_3c,8,0,local_288,local_50,&local_44);
      if (-1 < (int)dwErrCode) {
        *local_50 = local_44;
        *(undefined4 *)(local_48 + 0x1c) = local_44;
        piVar3 = local_80;
        for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar3 = 0;
          piVar3 = piVar3 + 1;
        }
        local_80[0] = local_48;
        dwErrCode = FUN_005386f9(0xfc,local_3c & 0xffff | 0x50000,iVar1,local_80,0x28);
        if (-1 < (int)dwErrCode) {
          if (iVar1 == 0) {
            GetLastError();
          }
          goto LAB_00978a52;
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
LAB_00978a52:
  FUN_0045228a();
  return;
}

