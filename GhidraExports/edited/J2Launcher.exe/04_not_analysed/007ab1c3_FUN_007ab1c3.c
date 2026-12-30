// FUN_007ab1c3 at 007ab1c3

/* WARNING: Control flow encountered bad instruction data */

void FUN_007ab1c3(void)

{
  undefined1 auStack_28 [36];
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  (*DAT_00cc7476)(&DAT_00a3038c);
  LOCK();
  UNLOCK();
  FUN_007ab247(&DAT_00c8a6a4,auStack_28,0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

