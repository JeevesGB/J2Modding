// FUN_009859eb at 009859eb

void FUN_009859eb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_stack_00000024;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined1 local_224 [512];
  undefined4 local_24;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_5;
  
  local_24 = 0;
  iVar2 = FUN_0097f446(0xe02,&local_c);
  if (-1 < iVar2) {
    local_14 = FUN_00973cfe(0xf);
    local_1c = FUN_00973d26();
    local_5 = FUN_0053c165(param_1,param_2);
    uVar1 = in_stack_00000050;
    iVar2 = FUN_008d9a82(in_stack_00000040,0xe02,local_c,3,in_stack_00000044,in_stack_00000048,0,0,
                         in_stack_0000004c,in_stack_00000050,in_stack_00000054,in_stack_00000058,0,
                         &local_18);
    if (-1 < iVar2) {
      local_10 = uVar1;
      FUN_004df916(&param_1);
      FUN_004df916(param_3);
      FUN_004df916(param_4);
      FUN_004df916(param_5);
      FUN_004df916(&stack0x00000018);
      FUN_004df916(&stack0x0000001c);
      FUN_004df916(&stack0x00000020);
      FUN_004df916(in_stack_00000024);
      FUN_004df916(&stack0x00000028);
      FUN_004df916(in_stack_0000002c);
      FUN_004df916(&stack0x00000030);
      FUN_004df916(&stack0x00000034);
      FUN_004df916(&stack0x00000038);
      FUN_004df916(in_stack_0000003c);
      FUN_004df916(&local_14);
      FUN_004df916(&local_1c);
      FUN_004df916(&local_5);
      iVar2 = FUN_0097f695(in_stack_00000054,in_stack_00000058,local_c,3,0,local_224,
                           in_stack_0000004c,&local_10);
      if (-1 < iVar2) {
        *(undefined4 *)(local_18 + 0x1c) = local_10;
      }
    }
  }
  return;
}

