// FUN_009713c0 at 009713c0

/* WARNING: Instruction at (ram,0x009713ff) overlaps instruction at (ram,0x009713fb)
    */

char * FUN_009713c0(void)

{
  char cVar1;
  int extraout_ECX;
  int unaff_EBX;
  byte in_CF;
  undefined8 uVar3;
  char *pcVar2;
  
                    /* WARNING: Call to offcut address within same function */
  uVar3 = func_0x009713d0();
  *(undefined1 *)(unaff_EBX + 0x5d) = *(undefined1 *)(unaff_EBX + 0x5d);
  cVar1 = (char)uVar3 + (&DAT_00412404)[extraout_ECX] + (in_CF & 1);
  pcVar2 = (char *)CONCAT31((int3)((ulonglong)uVar3 >> 8),cVar1);
  *pcVar2 = *pcVar2 + cVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return pcVar2;
}

