// FUN_0059d445 at 0059d445

/* WARNING: Instruction at (ram,0x0059d4b0) overlaps instruction at (ram,0x0059d4ad)
    */
/* WARNING: Removing unreachable block (ram,0x0059d489) */

undefined4 __thiscall FUN_0059d445(int param_1)

{
  undefined4 in_EAX;
  uint in_stack_00000018;
  
  *(char *)(param_1 + 0x5104245c) = *(char *)(param_1 + 0x5104245c) + (char)param_1;
  if ((in_stack_00000018 & 0x40) == 0) {
    return in_EAX;
  }
  return in_EAX;
}

