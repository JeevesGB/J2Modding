// FUN_005342cb at 005342cb

/* WARNING: Instruction at (ram,0x00534356) overlaps instruction at (ram,0x00534352)
    */

void FUN_005342cb(void)

{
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

