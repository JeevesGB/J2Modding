// FUN_0098510a at 0098510a

/* WARNING: Type propagation algorithm not settling */

void FUN_0098510a(void)

{
  undefined4 uVar1;
  int iVar2;
  ushort in_stack_00000018;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined1 local_24c [512];
  undefined4 local_4c;
  int local_44;
  undefined4 local_40;
  undefined1 local_3c [4];
  int local_38;
  undefined4 local_34;
  uint local_30 [3];
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [20];
  uint local_8;
  
  uVar1 = in_stack_00000034;
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_40 = in_stack_00000028;
  local_34 = in_stack_0000002c;
  local_20 = in_stack_0000003c;
  local_4c = 0;
  iVar2 = FUN_0097f446(0x207,local_30 + 2);
  if (-1 < iVar2) {
    local_44 = in_stack_00000018 + 0x26;
    local_30[1] = 0x416;
    local_30[0] = (uint)(in_stack_00000018 != 0);
    iVar2 = FUN_005382d7(0xfc,0x58017,local_3c,0);
    if (-1 < iVar2) {
      FUN_0097f71f(local_1c);
      iVar2 = FUN_008d9a82(local_40,0x207,local_30[2],2,local_34,in_stack_00000030,0,0,uVar1,
                           in_stack_00000038,local_20,in_stack_00000040,0,&local_38);
      if (-1 < iVar2) {
        local_24 = in_stack_00000038;
        FUN_004df916(&stack0x00000004);
        FUN_004df916(&stack0x0000000c);
        FUN_004df916(&stack0x00000014);
        FUN_004df916(&stack0x00000018);
        FUN_004df916(&stack0x0000001c);
        FUN_004df916(in_stack_00000020);
        FUN_004df916(in_stack_00000024);
        FUN_004df916(local_30 + 1);
        FUN_004df916(&local_44);
        FUN_004df916(local_3c);
        FUN_004df916(local_1c);
        FUN_004df916(local_30);
        iVar2 = FUN_0097f695(local_20,in_stack_00000040,local_30[2],2,0,local_24c,uVar1,&local_24);
        if (-1 < iVar2) {
          *(undefined4 *)(local_38 + 0x1c) = local_24;
        }
      }
    }
  }
  FUN_0045228a();
  return;
}

