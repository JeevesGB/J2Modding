// FUN_00888b41 at 00888b41

/* WARNING: Instruction at (ram,0x00888b6b) overlaps instruction at (ram,0x00888b67)
    */

void FUN_00888b41(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

