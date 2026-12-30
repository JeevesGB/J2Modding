// FUN_00646ee0 at 00646ee0

void FUN_00646ee0(void)

{
  undefined4 *in_EAX;
  int unaff_EDI;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000094;
  int in_stack_000000a4;
  
  if ((in_stack_0000001c < (uint)in_EAX[5]) ||
     ((in_stack_0000001c == in_EAX[5] && (in_stack_00000018 <= (uint)in_EAX[4])))) {
    FUN_00644840();
    FUN_00647630();
  }
  else {
    FUN_00647bf0((int)in_EAX,(undefined4 *)(unaff_EDI + 0xb0));
    FUN_00646fe0(in_EAX,(undefined4 *)&stack0x00000008);
  }
  if (in_stack_000000a4 != 0) {
    FUN_0056e3b0(in_stack_000000a4);
  }
  if (in_stack_00000094 != 0) {
    FUN_0056e3b0(in_stack_00000094);
  }
  return;
}

