// FUN_00802fe0 at 00802fe0

/* WARNING: Instruction at (ram,0x00803023) overlaps instruction at (ram,0x0080301f)
    */

void FUN_00802fe0(void)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_00802ff1();
  *pcVar1 = *pcVar1 + (char)((uint)pcVar1 >> 8);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

