// FUN_00977ac6 at 00977ac6

uint FUN_00977ac6(void)

{
  DWORD DVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  int in_stack_00000020;
  undefined1 local_24c [512];
  undefined4 local_4c;
  int local_44 [10];
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_4c = 0;
  local_10 = 0;
  local_c = 0;
  DVar1 = FUN_0097f446(0xd01,&local_8);
  if ((-1 < (int)DVar1) && (DVar1 = FUN_0097f4eb(local_8,0,2,0,&local_c,0,0), -1 < (int)DVar1)) {
    iVar2 = local_c + 0x5dc;
    DVar1 = FUN_0097f446(0xe02,&local_8);
    if ((-1 < (int)DVar1) && (DVar1 = FUN_0097f4eb(local_8,0,3,0x100,&local_c,0,0), -1 < (int)DVar1)
       ) {
      iVar2 = iVar2 + local_c;
      DVar1 = FUN_0097f446(0x50a,&local_8);
      if ((-1 < (int)DVar1) && (DVar1 = FUN_0097f4eb(local_8,0,2,0,&local_c,0,0), -1 < (int)DVar1))
      {
        iVar2 = iVar2 + local_c;
        DVar1 = FUN_0097f446(0x512,&local_8);
        if ((-1 < (int)DVar1) &&
           (((DVar1 = FUN_0097f4eb(local_8,5,0,iVar2,&local_c,0,0), -1 < (int)DVar1 &&
             (DVar1 = FUN_00543057(0,local_c,&local_10), -1 < (int)DVar1)) &&
            (DVar1 = FUN_0097f58b(0x512,local_8,5,iVar2,local_10,local_c,in_stack_0000001c,
                                  in_stack_00000018,in_stack_00000020,&local_1c,&local_14,0,
                                  &local_18), -1 < (int)DVar1)))) {
          FUN_004df916(&stack0x00000004);
          FUN_004df916(&stack0x0000000c);
          FUN_004df916(&stack0x00000010);
          FUN_004df916(in_stack_00000014);
          DVar1 = FUN_0097f695(0,0,local_8,5,0,local_24c,local_1c,&local_14);
          if (-1 < (int)DVar1) {
            *(undefined4 *)(local_18 + 0x1c) = local_14;
            piVar3 = local_44;
            for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
              *piVar3 = 0;
              piVar3 = piVar3 + 1;
            }
            local_44[0] = local_18;
            DVar1 = FUN_005386f9(0xfc,local_8 & 0xffff | 0x50000,in_stack_00000020,local_44,0x28);
            if (-1 < (int)DVar1) {
              if (in_stack_00000020 != 0) {
                return 0x3e5;
              }
              DVar1 = GetLastError();
              return -(uint)(DVar1 != 0) & 0x65b;
            }
          }
        }
      }
    }
  }
  if (in_stack_00000020 == 0) {
    SetLastError(DVar1);
  }
  else {
    *(DWORD *)(in_stack_00000020 + 0x18) = DVar1;
  }
  if (local_10 != 0) {
    FUN_005430c2(local_10);
  }
  return 0x65b;
}

