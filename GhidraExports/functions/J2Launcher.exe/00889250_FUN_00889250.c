// FUN_00889250 at 00889250

/* WARNING: Instruction at (ram,0x00889293) overlaps instruction at (ram,0x0088928f)
    */

ulonglong FUN_00889250(void)

{
  char cVar1;
  undefined3 uVar3;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  undefined1 in_ZF;
  undefined8 uVar4;
  char *pcVar2;
  
                    /* WARNING: Call to offcut address within same function */
  uVar4 = func_0x00889262();
  if (!(bool)in_ZF) {
    out(*unaff_ESI,(short)((ulonglong)uVar4 >> 0x20));
    *(char *)(unaff_EBX + -0x7f) = *(char *)(unaff_EBX + -0x7f) + ']';
    uVar3 = (undefined3)((ulonglong)uVar4 >> 8);
    cVar1 = (char)uVar4 + '$';
    pcVar2 = (char *)CONCAT31(uVar3,cVar1);
    *pcVar2 = *pcVar2 + cVar1;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return CONCAT44((int)((ulonglong)uVar4 >> 0x20),CONCAT31(uVar3,cVar1)) ^ 0x24;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

