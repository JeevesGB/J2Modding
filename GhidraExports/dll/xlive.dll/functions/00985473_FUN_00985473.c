// FUN_00985473 at 00985473

void FUN_00985473(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  short in_stack_00000020;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined1 local_24c [512];
  undefined4 local_4c;
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [20];
  uint local_8;
  
  uVar2 = in_stack_00000054;
  uVar1 = in_stack_0000004c;
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_4c = 0;
  local_34 = in_stack_0000003c;
  local_3c = in_stack_00000040;
  local_40 = in_stack_00000044;
  iVar3 = FUN_0097f446(0x50a,&local_24);
  if (-1 < iVar3) {
    local_28 = 0x11;
    local_2c = FUN_00973cfe(1);
    local_30 = (uint)(in_stack_00000020 != 0);
    iVar3 = FUN_005382d7(0xfc,0x58017,local_44,0);
    if (-1 < iVar3) {
      FUN_0097f71f(local_1c);
      iVar3 = FUN_008d9a82(local_3c,0x50a,local_24,2,local_40,in_stack_00000048,local_34,
                           in_stack_00000038,uVar1,in_stack_00000050,uVar2,in_stack_00000058,0,
                           &local_38);
      if (-1 < iVar3) {
        local_20 = in_stack_00000050;
        FUN_004df916(&stack0x00000004);
        FUN_004df916(&stack0x00000008);
        FUN_004df916(&stack0x00000010);
        FUN_004df916(&stack0x00000018);
        FUN_004df916(&stack0x0000001c);
        FUN_004df916(&stack0x00000020);
        FUN_004df916(&stack0x00000024);
        FUN_004df916(&stack0x00000028);
        FUN_004df916(in_stack_0000002c);
        FUN_004df916(in_stack_00000030);
        FUN_004df916(in_stack_00000034);
        FUN_004df916(&local_28);
        FUN_004df916(local_44);
        FUN_004df916(local_1c);
        FUN_004df916(&local_2c);
        FUN_004df916(&local_30);
        iVar3 = FUN_0097f695(uVar2,in_stack_00000058,local_24,2,0,local_24c,uVar1,&local_20);
        if (-1 < iVar3) {
          *(undefined4 *)(local_38 + 0x1c) = local_20;
        }
      }
    }
  }
  FUN_0045228a();
  return;
}

