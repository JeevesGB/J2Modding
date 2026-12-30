// FUN_0097cf96 at 0097cf96

uint FUN_0097cf96(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  short sVar2;
  DWORD DVar3;
  short *psVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 in_stack_00000018;
  short *in_stack_00000020;
  short *in_stack_00000024;
  char *in_stack_00000028;
  int in_stack_0000002c;
  undefined1 local_264 [512];
  undefined4 local_64;
  int local_5c [10];
  undefined1 local_34 [8];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;
  undefined1 local_5;
  
  local_64 = 0;
  local_10 = 0;
  local_14 = 0;
  DVar3 = FUN_0097f446(0x906,&local_c);
  iVar7 = in_stack_0000002c;
  if (((-1 < (int)DVar3) &&
      (DVar3 = FUN_0097f4eb(local_c,0,0,0,&local_14,0,0), iVar7 = in_stack_0000002c, -1 < (int)DVar3
      )) && (DVar3 = FUN_00543057(0,local_14,&local_10), iVar7 = in_stack_0000002c, -1 < (int)DVar3)
     ) {
    local_5 = FUN_0053c165(param_1,param_2);
    if (in_stack_00000020 == (short *)0x0) {
      in_stack_00000020 = &DAT_00402c3c;
      local_24 = 1;
    }
    else {
      psVar4 = in_stack_00000020;
      do {
        sVar2 = *psVar4;
        psVar4 = psVar4 + 1;
      } while (sVar2 != 0);
      local_24 = ((int)psVar4 - (int)(in_stack_00000020 + 1) >> 1) + 1U & 0xffff;
    }
    if (in_stack_00000024 == (short *)0x0) {
      in_stack_00000024 = &DAT_00402c3c;
      local_28 = 1;
    }
    else {
      psVar4 = in_stack_00000024;
      do {
        sVar2 = *psVar4;
        psVar4 = psVar4 + 1;
      } while (sVar2 != 0);
      local_28 = ((int)psVar4 - (int)(in_stack_00000024 + 1) >> 1) + 1U & 0xffff;
    }
    if (in_stack_00000028 == (char *)0x0) {
      pcVar5 = "";
      local_18 = 1;
    }
    else {
      pcVar5 = in_stack_00000028;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      local_18 = (uint)(pcVar5 + (1 - (int)(in_stack_00000028 + 1))) & 0xffff;
      pcVar5 = in_stack_00000028;
    }
    DVar3 = FUN_00973c94(local_34);
    iVar7 = in_stack_0000002c;
    if ((-1 < (int)DVar3) &&
       (DVar3 = FUN_0097f58b(0x906,local_c,0,0,local_10,local_14,0,0,in_stack_0000002c,&local_2c,
                             &local_20,0,&local_1c), -1 < (int)DVar3)) {
      FUN_004df916(&param_1);
      FUN_004df916(&stack0x0000000c);
      FUN_004df916(&stack0x00000010);
      FUN_004df916(&stack0x00000014);
      FUN_004df916(in_stack_00000018);
      FUN_004df916(&stack0x0000001c);
      FUN_004df916(in_stack_00000020);
      FUN_004df916(in_stack_00000024);
      FUN_004df916(pcVar5);
      FUN_004df916(&local_5);
      FUN_004df916(local_34);
      FUN_004df916(&local_24);
      FUN_004df916(&local_28);
      FUN_004df916(&local_18);
      DVar3 = FUN_0097f695(0,0,local_c,0,0,local_264,local_2c,&local_20);
      if (-1 < (int)DVar3) {
        *(undefined4 *)(local_1c + 0x1c) = local_20;
        piVar8 = local_5c;
        for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar8 = 0;
          piVar8 = piVar8 + 1;
        }
        local_5c[0] = local_1c;
        DVar3 = FUN_005386f9(0xfc,local_c & 0xffff | 0x50000,iVar7,local_5c,0x28);
        if (-1 < (int)DVar3) {
          if (iVar7 != 0) {
            return 0x3e5;
          }
          DVar3 = GetLastError();
          return -(uint)(DVar3 != 0) & 0x65b;
        }
      }
    }
  }
  if (iVar7 == 0) {
    SetLastError(DVar3);
  }
  else {
    *(DWORD *)(iVar7 + 0x18) = DVar3;
  }
  if (local_10 != 0) {
    FUN_005430c2(local_10);
  }
  return 0x65b;
}

