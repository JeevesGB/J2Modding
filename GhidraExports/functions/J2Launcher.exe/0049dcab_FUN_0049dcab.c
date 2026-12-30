// FUN_0049dcab at 0049dcab

/* WARNING: Control flow encountered bad instruction data */

void FUN_0049dcab(void)

{
  char cVar1;
  undefined4 in_EAX;
  byte in_CF;
  char in_PF;
  char in_AF;
  char in_ZF;
  char in_SF;
  char in_OF;
  char *pcVar2;
  
  if (in_OF != in_SF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  cVar1 = (char)in_EAX;
  pcVar2 = (char *)CONCAT22((short)((uint)in_EAX >> 0x10),
                            CONCAT11(in_SF << 7 | in_ZF << 6 | in_AF << 4 | in_PF << 2 | 2U | in_CF,
                                     cVar1));
  DAT_815d247b = DAT_815d247b + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  FUN_004d5202(DAT_009ff72d,s__QbfQrivprf_Q__00ad5a8f,0);
  return;
}

