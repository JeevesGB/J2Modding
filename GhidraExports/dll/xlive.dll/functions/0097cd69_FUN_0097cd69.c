// FUN_0097cd69 at 0097cd69

uint FUN_0097cd69(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  int in_stack_00000044;
  undefined1 local_258 [512];
  undefined4 local_58;
  int local_50 [10];
  undefined1 local_28 [8];
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;
  undefined1 local_5;
  
  local_58 = 0;
  local_10 = 0;
  local_14 = 0;
  DVar2 = FUN_0097f446(0x928,&local_c);
  iVar1 = in_stack_00000044;
  if (((-1 < (int)DVar2) && (DVar2 = FUN_0097f4eb(local_c,0,0,0,&local_14,0,0), -1 < (int)DVar2)) &&
     (DVar2 = FUN_00543057(0,local_14,&local_10), -1 < (int)DVar2)) {
    local_5 = FUN_0053c165(param_1,param_2);
    DVar2 = FUN_00973c94(local_28);
    if ((-1 < (int)DVar2) &&
       (DVar2 = FUN_0097f58b(0x928,local_c,0,0,local_10,local_14,in_stack_00000040,in_stack_0000003c
                             ,iVar1,&local_20,&local_18,0,&local_1c), -1 < (int)DVar2)) {
      FUN_004df916(&param_1);
      FUN_004df916(&stack0x0000000c);
      FUN_004df916(&stack0x00000010);
      FUN_004df916(&stack0x00000014);
      FUN_004df916(&stack0x00000018);
      FUN_004df916(&stack0x0000001c);
      FUN_004df916(&stack0x00000020);
      FUN_004df916(&stack0x00000024);
      FUN_004df916(&stack0x00000028);
      FUN_004df916(in_stack_0000002c);
      FUN_004df916(&stack0x00000030);
      FUN_004df916(&stack0x00000034);
      FUN_004df916(&stack0x00000038);
      FUN_004df916(local_28);
      FUN_004df916(&local_5);
      DVar2 = FUN_0097f695(0,0,local_c,0,0,local_258,local_20,&local_18);
      if (-1 < (int)DVar2) {
        *(undefined4 *)(local_1c + 0x1c) = local_18;
        piVar4 = local_50;
        for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar4 = 0;
          piVar4 = piVar4 + 1;
        }
        local_50[0] = local_1c;
        DVar2 = FUN_005386f9(0xfc,local_c & 0xffff | 0x50000,iVar1,local_50,0x28);
        if (-1 < (int)DVar2) {
          if (iVar1 != 0) {
            return 0x3e5;
          }
          DVar2 = GetLastError();
          return -(uint)(DVar2 != 0) & 0x65b;
        }
      }
    }
  }
  if (iVar1 == 0) {
    SetLastError(DVar2);
  }
  else {
    *(DWORD *)(iVar1 + 0x18) = DVar2;
  }
  if (local_10 != 0) {
    FUN_005430c2(local_10);
  }
  return 0x65b;
}

