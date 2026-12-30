// FUN_0080b320 at 0080b320

/* WARNING: Instruction at (ram,0x0080b35c) overlaps instruction at (ram,0x0080b358)
    */

void FUN_0080b320(byte param_1)

{
  bool in_CF;
  
  if (!in_CF) {
    FUN_0080af10(1 << (param_1 & 0x1f));
    return;
  }
  FUN_0080af10(1 << (param_1 & 0x1f));
  return;
}

