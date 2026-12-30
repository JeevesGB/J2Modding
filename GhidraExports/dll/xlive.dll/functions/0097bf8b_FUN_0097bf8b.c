// FUN_0097bf8b at 0097bf8b

uint FUN_0097bf8b(undefined4 param_1,undefined4 param_2,short *param_3)

{
  short sVar1;
  DWORD DVar2;
  short *psVar3;
  int iVar4;
  int *piVar5;
  int in_stack_00000084;
  undefined1 local_25c [512];
  undefined4 local_5c;
  int local_54 [10];
  undefined1 local_2c [8];
  uint local_24;
  int local_20;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_5c = 0;
  local_14 = 0;
  local_1c = 0;
  DVar2 = FUN_0097f446(0x615,&local_10);
  if (((-1 < (int)DVar2) &&
      (DVar2 = FUN_0097f4eb(local_10,0x100,0,0,&local_1c,0,0), -1 < (int)DVar2)) &&
     (DVar2 = FUN_00543057(0,local_1c,&local_14), -1 < (int)DVar2)) {
    psVar3 = param_3;
    do {
      sVar1 = *psVar3;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    local_24 = (int)psVar3 - (int)(param_3 + 1) >> 1 & 0xffff;
    DVar2 = FUN_00973c94(local_2c);
    if ((-1 < (int)DVar2) &&
       (DVar2 = FUN_0097f58b(0x615,local_10,0x100,0,local_14,local_1c,0,0,in_stack_00000084,&local_8
                             ,&local_c,0,&local_20), -1 < (int)DVar2)) {
      local_8 = local_8 + 0x104;
      local_c = local_c + -0x104;
      FUN_004df916(&param_1);
      FUN_004df916(param_3);
      FUN_004df916(&stack0x00000010);
      FUN_004df916(&stack0x00000034);
      FUN_004df916(&stack0x00000048);
      FUN_004df916(&stack0x00000064);
      FUN_004df916(local_2c);
      FUN_004df916(&local_24);
      DVar2 = FUN_0097f695(0,0,local_10,0x100,0,local_25c,local_8,&local_c);
      if (-1 < (int)DVar2) {
        local_18 = local_c + 0x10U & 0xfffffff0;
        memset((void *)(local_8 + local_c),0,local_18 - local_c);
        DVar2 = FUN_0097f49a(local_20,local_8 + -0x104,local_18 + 0x104,0x10,0x100,0x104,local_c,
                             &local_18);
        if (-1 < (int)DVar2) {
          *(uint *)(local_20 + 0x1c) = local_18;
          piVar5 = local_54;
          for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
            *piVar5 = 0;
            piVar5 = piVar5 + 1;
          }
          local_54[0] = local_20;
          DVar2 = FUN_005386f9(0xfc,local_10 & 0xffff | 0x50000,in_stack_00000084,local_54,0x28);
          if (-1 < (int)DVar2) {
            if (in_stack_00000084 != 0) {
              return 0x3e5;
            }
            DVar2 = GetLastError();
            return -(uint)(DVar2 != 0) & 0x65b;
          }
        }
      }
    }
  }
  if (in_stack_00000084 == 0) {
    SetLastError(DVar2);
  }
  else {
    *(DWORD *)(in_stack_00000084 + 0x18) = DVar2;
  }
  if (local_14 != 0) {
    FUN_005430c2(local_14);
  }
  return 0x65b;
}

