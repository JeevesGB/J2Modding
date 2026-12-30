// FUN_007a9666 at 007a9666

/* WARNING: Instruction at (ram,0x007a96f5) overlaps instruction at (ram,0x007a96f1)
    */

undefined8 FUN_007a9666(void)

{
  undefined8 uVar1;
  
  (*DAT_00cc7476)();
  LOCK();
  UNLOCK();
  uVar1 = FUN_007a96bf();
  DAT_00a3038d = DAT_00a3038d + (char)((ulonglong)uVar1 >> 8);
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
  return uVar1;
}

