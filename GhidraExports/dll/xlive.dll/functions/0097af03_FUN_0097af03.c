// FUN_0097af03 at 0097af03

uint FUN_0097af03(void)

{
  DWORD DVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  int in_stack_0000008c;
  undefined1 local_258 [512];
  undefined4 local_58;
  int local_50 [10];
  undefined1 local_28 [8];
  int local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_58 = 0;
  local_14 = 0;
  local_18 = 0;
  DVar1 = FUN_0097f446(0x60c,&local_10);
  if ((((-1 < (int)DVar1) &&
       (DVar1 = FUN_0097f4eb(local_10,0x100,0,0,&local_18,0,0), -1 < (int)DVar1)) &&
      (DVar1 = FUN_00543057(0,local_18,&local_14), -1 < (int)DVar1)) &&
     ((DVar1 = FUN_00973c94(local_28), -1 < (int)DVar1 &&
      (DVar1 = FUN_0097f58b(0x60c,local_10,0x100,0,local_14,local_18,in_stack_00000088,
                            in_stack_00000084,in_stack_0000008c,&local_8,&local_c,0,&local_20),
      -1 < (int)DVar1)))) {
    local_8 = local_8 + 0x104;
    local_c = local_c + -0x104;
    FUN_004df916(&stack0x00000004);
    FUN_004df916(&stack0x0000000c);
    FUN_004df916(&stack0x00000030);
    FUN_004df916(&stack0x00000044);
    FUN_004df916(&stack0x00000048);
    FUN_004df916(&stack0x00000064);
    FUN_004df916(local_28);
    DVar1 = FUN_0097f695(0,0,local_10,0x100,0,local_258,local_8,&local_c);
    if (-1 < (int)DVar1) {
      local_1c = local_c + 0x10U & 0xfffffff0;
      memset((void *)(local_8 + local_c),0,local_1c - local_c);
      DVar1 = FUN_0097f49a(local_20,local_8 + -0x104,local_1c + 0x104,0x10,0x100,0x104,local_c,
                           &local_1c);
      if (-1 < (int)DVar1) {
        *(uint *)(local_20 + 0x1c) = local_1c;
        piVar3 = local_50;
        for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar3 = 0;
          piVar3 = piVar3 + 1;
        }
        local_50[0] = local_20;
        DVar1 = FUN_005386f9(0xfc,local_10 & 0xffff | 0x50000,in_stack_0000008c,local_50,0x28);
        if (-1 < (int)DVar1) {
          if (in_stack_0000008c != 0) {
            return 0x3e5;
          }
          DVar1 = GetLastError();
          return -(uint)(DVar1 != 0) & 0x65b;
        }
      }
    }
  }
  if (in_stack_0000008c == 0) {
    SetLastError(DVar1);
  }
  else {
    *(DWORD *)(in_stack_0000008c + 0x18) = DVar1;
  }
  if (local_14 != 0) {
    FUN_005430c2(local_14);
  }
  return 0x65b;
}

