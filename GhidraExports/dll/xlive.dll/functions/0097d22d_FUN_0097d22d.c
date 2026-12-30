// FUN_0097d22d at 0097d22d

uint FUN_0097d22d(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  DWORD DVar2;
  int iVar3;
  short *psVar4;
  int *piVar5;
  short *in_stack_00000020;
  short *in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  int in_stack_00000030;
  undefined1 local_260 [512];
  undefined4 local_60;
  int local_58 [10];
  undefined1 local_30 [8];
  undefined4 local_28;
  int local_24;
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;
  undefined1 local_5;
  
  local_60 = 0;
  local_10 = 0;
  local_14 = 0;
  DVar2 = FUN_0097f446(0x907,&local_c);
  if (((-1 < (int)DVar2) && (DVar2 = FUN_0097f4eb(local_c,0,0,0,&local_14,0,0), -1 < (int)DVar2)) &&
     (DVar2 = FUN_00543057(0,local_14,&local_10), -1 < (int)DVar2)) {
    local_5 = FUN_0053c165(param_1,param_2);
    if (in_stack_00000020 == (short *)0x0) {
      in_stack_00000020 = &DAT_00402c3c;
      local_20 = 0;
    }
    else {
      psVar4 = in_stack_00000020;
      do {
        sVar1 = *psVar4;
        psVar4 = psVar4 + 1;
      } while (sVar1 != 0);
      local_20 = (int)psVar4 - (int)(in_stack_00000020 + 1) >> 1 & 0xffff;
    }
    if (in_stack_00000024 == (short *)0x0) {
      psVar4 = &DAT_00402c3c;
      local_18 = 0;
    }
    else {
      psVar4 = in_stack_00000024;
      do {
        sVar1 = *psVar4;
        psVar4 = psVar4 + 1;
      } while (sVar1 != 0);
      local_18 = (int)psVar4 - (int)(in_stack_00000024 + 1) >> 1 & 0xffff;
      psVar4 = in_stack_00000024;
    }
    DVar2 = FUN_00973c94(local_30);
    if ((-1 < (int)DVar2) &&
       (DVar2 = FUN_0097f58b(0x907,local_c,0,0,local_10,local_14,in_stack_0000002c,in_stack_00000028
                             ,in_stack_00000030,&local_28,&local_1c,0,&local_24), -1 < (int)DVar2))
    {
      FUN_004df916(&param_1);
      FUN_004df916(&stack0x0000000c);
      FUN_004df916(&stack0x00000010);
      FUN_004df916(&stack0x00000014);
      FUN_004df916(&stack0x0000001c);
      FUN_004df916(in_stack_00000020);
      FUN_004df916(psVar4);
      FUN_004df916(&local_5);
      FUN_004df916(local_30);
      FUN_004df916(&local_20);
      FUN_004df916(&local_18);
      DVar2 = FUN_0097f695(0,0,local_c,0,0,local_260,local_28,&local_1c);
      if (-1 < (int)DVar2) {
        *(undefined4 *)(local_24 + 0x1c) = local_1c;
        piVar5 = local_58;
        for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar5 = 0;
          piVar5 = piVar5 + 1;
        }
        local_58[0] = local_24;
        DVar2 = FUN_005386f9(0xfc,local_c & 0xffff | 0x50000,in_stack_00000030,local_58,0x28);
        if (-1 < (int)DVar2) {
          if (in_stack_00000030 != 0) {
            return 0x3e5;
          }
          DVar2 = GetLastError();
          return -(uint)(DVar2 != 0) & 0x65b;
        }
      }
    }
  }
  if (in_stack_00000030 == 0) {
    SetLastError(DVar2);
  }
  else {
    *(DWORD *)(in_stack_00000030 + 0x18) = DVar2;
  }
  if (local_10 != 0) {
    FUN_005430c2(local_10);
  }
  return 0x65b;
}

