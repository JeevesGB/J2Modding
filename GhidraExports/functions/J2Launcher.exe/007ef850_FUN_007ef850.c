// FUN_007ef850 at 007ef850

/* WARNING: Instruction at (ram,0x007ef8d9) overlaps instruction at (ram,0x007ef8d5)
    */

float10 FUN_007ef850(void)

{
  uint uVar1;
  int unaff_EBX;
  float10 extraout_ST0;
  
  uVar1 = FUN_007ef863();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return extraout_ST0 /
         (float10)*(float *)(CONCAT31((int3)(uVar1 >> 8),*(char *)(unaff_EBX + (uVar1 & 0xff)) + 'f'
                                     ) + 0x5d);
}

