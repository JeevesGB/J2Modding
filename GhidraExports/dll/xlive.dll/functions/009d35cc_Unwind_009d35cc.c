// Unwind@009d35cc at 009d35cc

void Unwind_009d35cc(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10c) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10c) = *(uint *)(unaff_EBP + -0x10c) & 0xfffffffe;
    FUN_00849e91();
    return;
  }
  return;
}

