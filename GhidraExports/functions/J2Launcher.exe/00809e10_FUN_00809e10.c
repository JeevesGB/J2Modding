// FUN_00809e10 at 00809e10

/* WARNING: Instruction at (ram,0x00809e57) overlaps instruction at (ram,0x00809e53)
    */

uint FUN_00809e10(void)

{
  uint uVar1;
  char *pcVar2;
  int extraout_ECX;
  bool in_CF;
  bool in_ZF;
  
  if (in_CF || in_ZF) {
                    /* WARNING: Call to offcut address within same function */
    uVar1 = func_0x00809e29();
    *(char *)(extraout_ECX + 0x481c987) = *(char *)(extraout_ECX + 0x481c987) + (char)(uVar1 >> 8);
    pcVar2 = (char *)(uVar1 & 0xffffff3d);
    *pcVar2 = *pcVar2 + (char)pcVar2;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return (uint)pcVar2 ^ 0x24;
  }
  uVar1 = FUN_00809fc7();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return uVar1 | 0x5d57fd;
}

