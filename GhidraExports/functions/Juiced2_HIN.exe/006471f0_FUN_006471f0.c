// FUN_006471f0 at 006471f0

void FUN_006471f0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *in_EAX;
  int unaff_ESI;
  int in_stack_0000001c;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  int in_stack_ffffffb4;
  undefined4 local_3c [4];
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_0040c480(in_EAX);
  local_14 = 0x64720e;
  FUN_0040c974(*(char **)(unaff_ESI + 0x10));
  in_EAX[8] = *(undefined4 *)(unaff_ESI + 0x20);
  in_EAX[10] = *(undefined4 *)(unaff_ESI + 0x28);
  in_EAX[0xb] = *(undefined4 *)(unaff_ESI + 0x2c);
  in_EAX[0xc] = *(undefined4 *)(unaff_ESI + 0x30);
  in_EAX[0xd] = *(undefined4 *)(unaff_ESI + 0x34);
  in_EAX[0xe] = *(undefined4 *)(unaff_ESI + 0x38);
  FUN_0042a38b(&stack0xffffffb4,&param_3);
  FUN_0040c924(local_3c);
  local_20 = in_stack_00000038;
  local_2c = in_stack_0000002c;
  local_24 = in_stack_00000034;
  local_1c = in_stack_0000003c;
  local_18 = in_stack_00000040;
  local_14 = in_stack_00000044;
  FUN_00647730(unaff_ESI,param_1 - unaff_ESI >> 6,param_2,in_stack_ffffffb4);
  if (in_stack_0000001c != 0) {
    FUN_0056e3b0(in_stack_0000001c);
  }
  if (param_3 != 0) {
    FUN_0056e3b0(param_3);
  }
  return;
}

