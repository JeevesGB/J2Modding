// FUN_008eb630 at 008eb630

/* WARNING: Instruction at (ram,0x008eb6ba) overlaps instruction at (ram,0x008eb6b6)
    */

ulonglong FUN_008eb630(void)

{
  char cVar1;
  char *pcVar2;
  undefined8 uVar4;
  undefined3 uVar3;
  
                    /* WARNING: Call to offcut address within same function */
  uVar4 = func_0x008eb643();
  cVar1 = DAT_87240481;
  uVar3 = (undefined3)((ulonglong)uVar4 >> 8);
  pcVar2 = (char *)CONCAT31(uVar3,DAT_87240481);
  *pcVar2 = *pcVar2 + DAT_87240481;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT44((int)((ulonglong)uVar4 >> 0x20),CONCAT31(uVar3,cVar1)) ^ 0x24;
}

