// FUN_00752711 at 00752711

/* WARNING: Instruction at (ram,0x00752744) overlaps instruction at (ram,0x00752740)
    */

void FUN_00752711(void)

{
  LOCK();
  UNLOCK();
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

