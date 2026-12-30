// FUN_0098502f at 0098502f

void FUN_0098502f(void)

{
  int iVar1;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined1 local_220 [512];
  undefined4 local_20;
  undefined1 local_18 [8];
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_20 = 0;
  iVar1 = FUN_0097f446(0x915,&local_8);
  if (((-1 < iVar1) && (iVar1 = FUN_00973c94(local_18), local_c = in_stack_0000002c, -1 < iVar1)) &&
     (iVar1 = FUN_008d9a82(in_stack_0000001c,0x915,local_8,2,in_stack_00000020,in_stack_00000024,
                           in_stack_00000018,in_stack_00000014,in_stack_00000028,in_stack_0000002c,
                           in_stack_00000030,in_stack_00000034,0,&local_10), -1 < iVar1)) {
    FUN_004df916(&stack0x00000004);
    FUN_004df916(&stack0x0000000c);
    FUN_004df916(in_stack_00000010);
    FUN_004df916(local_18);
    iVar1 = FUN_0097f695(in_stack_00000030,in_stack_00000034,local_8,2,0,local_220,in_stack_00000028
                         ,&local_c);
    if (-1 < iVar1) {
      *(undefined4 *)(local_10 + 0x1c) = local_c;
    }
  }
  return;
}

