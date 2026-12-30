// FUN_0081e420 at 0081e420

/* WARNING: Instruction at (ram,0x0081e460) overlaps instruction at (ram,0x0081e45c)
    */

uint FUN_0081e420(void)

{
  uint uVar1;
  char *pcVar2;
  char extraout_CH;
  char unaff_BL;
  
                    /* WARNING: Call to offcut address within same function */
  uVar1 = func_0x0081e434();
  DAT_5d607dcb = DAT_5d607dcb + extraout_CH;
  DAT_0481b2c4 = DAT_0481b2c4 + unaff_BL;
  pcVar2 = (char *)(uVar1 & 0xffffff3e);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return (uint)pcVar2 ^ 0x24;
}

