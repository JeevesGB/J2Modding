// FUN_00483fad at 00483fad

/* WARNING: Instruction at (ram,0x00483fcc) overlaps instruction at (ram,0x00483fc9)
    */

byte FUN_00483fad(void)

{
  byte in_AL;
  uint in_stack_0000001c;
  
  if (((in_stack_0000001c & 0x800) != 0) == ((in_stack_0000001c & 0x80) != 0)) {
    return in_AL & 0x24;
  }
  return in_AL & 0x24;
}

