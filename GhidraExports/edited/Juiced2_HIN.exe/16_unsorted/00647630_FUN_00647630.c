// FUN_00647630 at 00647630

void FUN_00647630(void)

{
  undefined4 *in_EAX;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000094;
  int in_stack_000000a4;
  
  while( true ) {
    if ((in_stack_0000001c < (uint)in_EAX[-0x27]) ||
       ((in_stack_0000001c == in_EAX[-0x27] && (in_stack_00000018 <= (uint)in_EAX[-0x28])))) break;
    FUN_00646fe0(in_EAX,in_EAX + -0x2c);
    in_EAX = in_EAX + -0x2c;
  }
  FUN_00646fe0(in_EAX,(undefined4 *)&stack0x00000008);
  if (in_stack_000000a4 != 0) {
    FUN_0056e3b0(in_stack_000000a4);
  }
  if (in_stack_00000094 != 0) {
    FUN_0056e3b0(in_stack_00000094);
  }
  return;
}

