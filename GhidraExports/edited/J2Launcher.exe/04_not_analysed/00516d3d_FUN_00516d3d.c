// FUN_00516d3d at 00516d3d

/* WARNING: Instruction at (ram,0x00516d55) overlaps instruction at (ram,0x00516d51)
    */

uint FUN_00516d3d(void)

{
  char *in_EAX;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return (uint)in_EAX ^ 0x24;
}

