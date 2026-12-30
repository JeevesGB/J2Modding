// FUN_0097f07e at 0097f07e

uint FUN_0097f07e(void)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  int in_stack_00000030;
  undefined1 local_24c [512];
  undefined4 local_4c;
  int local_44 [10];
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  local_4c = 0;
  local_8 = 0;
  local_10 = 0;
  DVar2 = FUN_0097f446(0x710,&local_c);
  iVar1 = in_stack_00000030;
  if ((((-1 < (int)DVar2) &&
       (DVar2 = FUN_0097f4eb(local_c,8,in_stack_00000024,0,&local_10,0,0), -1 < (int)DVar2)) &&
      (DVar2 = FUN_00543057(0,local_10,&local_8), -1 < (int)DVar2)) &&
     (DVar2 = FUN_0097f58b(0x710,local_c,8,0,local_8,local_10,in_stack_0000002c,in_stack_00000028,
                           iVar1,&local_1c,&local_14,0,&local_18), -1 < (int)DVar2)) {
    FUN_004df916(&stack0x00000004);
    FUN_004df916(&stack0x00000008);
    FUN_004df916(&stack0x00000010);
    FUN_004df916(&stack0x00000018);
    FUN_004df916(&stack0x0000001c);
    FUN_004df916(in_stack_00000020);
    FUN_004df916(&stack0x00000024);
    DVar2 = FUN_0097f695(0,0,local_c,8,0,local_24c,local_1c,&local_14);
    if (-1 < (int)DVar2) {
      *(undefined4 *)(local_18 + 0x1c) = local_14;
      piVar4 = local_44;
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar4 = 0;
        piVar4 = piVar4 + 1;
      }
      local_44[0] = local_18;
      DVar2 = FUN_005386f9(0xfc,local_c & 0xffff | 0x50000,iVar1,local_44,0x28);
      if (-1 < (int)DVar2) {
        if (iVar1 != 0) {
          return 0x3e5;
        }
        DVar2 = GetLastError();
        return -(uint)(DVar2 != 0) & 0x65b;
      }
    }
  }
  if (iVar1 == 0) {
    SetLastError(DVar2);
  }
  else {
    *(DWORD *)(iVar1 + 0x18) = DVar2;
  }
  if (local_8 != 0) {
    FUN_005430c2(local_8);
  }
  return 0x65b;
}

