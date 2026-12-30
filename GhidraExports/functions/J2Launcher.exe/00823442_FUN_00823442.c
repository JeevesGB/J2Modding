// FUN_00823442 at 00823442

/* WARNING: Instruction at (ram,0x0082346d) overlaps instruction at (ram,0x00823469)
    */

void FUN_00823442(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

