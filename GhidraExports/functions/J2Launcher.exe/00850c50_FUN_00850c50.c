// FUN_00850c50 at 00850c50

/* WARNING: Instruction at (ram,0x00850cee) overlaps instruction at (ram,0x00850cea)
    */
/* WARNING: Removing unreachable block (ram,0x00850cae) */

uint FUN_00850c50(void)

{
  char *pcVar1;
  
                    /* WARNING: Call to offcut address within same function */
  pcVar1 = (char *)func_0x00850c61();
  *pcVar1 = *pcVar1 + (char)pcVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return (int)pcVar1 << 8 ^ 0x2400;
}

