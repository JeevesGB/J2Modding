// FUN_009b13d0 at 009b13d0

/* WARNING: Instruction at (ram,0x009b141d) overlaps instruction at (ram,0x009b141c)
    */
/* WARNING: Removing unreachable block (ram,0x009b1417) */
/* WARNING: Removing unreachable block (ram,0x009b141e) */
/* WARNING: Removing unreachable block (ram,0x009b141d) */

void FUN_009b13d0(void)

{
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

