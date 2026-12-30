// FUN_00647460 at 00647460

void FUN_00647460(undefined4 param_1,int param_2)

{
  undefined4 *in_EAX;
  char *in_stack_00000018;
  undefined4 in_stack_00000028;
  uint in_stack_00000030;
  uint in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  
  while( true ) {
    if ((in_stack_00000034 < (uint)in_EAX[-5]) ||
       ((in_stack_00000034 == in_EAX[-5] && (in_stack_00000030 <= (uint)in_EAX[-6])))) break;
    FUN_0040c480(in_EAX);
    FUN_0040c974((char *)in_EAX[-0xc]);
    in_EAX[8] = in_EAX[-8];
    in_EAX[10] = in_EAX[-6];
    in_EAX[0xb] = in_EAX[-5];
    in_EAX[0xc] = in_EAX[-4];
    in_EAX[0xd] = in_EAX[-3];
    in_EAX[0xe] = in_EAX[-2];
    in_EAX = in_EAX + -0x10;
  }
  FUN_0040c480(in_EAX);
  FUN_0040c974(in_stack_00000018);
  in_EAX[8] = in_stack_00000028;
  in_EAX[10] = in_stack_00000030;
  in_EAX[0xb] = in_stack_00000034;
  in_EAX[0xc] = in_stack_00000038;
  in_EAX[0xd] = in_stack_0000003c;
  in_EAX[0xe] = in_stack_00000040;
  if (in_stack_00000018 != (char *)0x0) {
    FUN_0056e3b0((int)in_stack_00000018);
  }
  if (param_2 != 0) {
    FUN_0056e3b0(param_2);
  }
  return;
}

