// FUN_00757b40 at 00757b40

/* WARNING: Instruction at (ram,0x00757b8e) overlaps instruction at (ram,0x00757b8a)
    */
/* WARNING: Control flow encountered bad instruction data */

ulonglong FUN_00757b40(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined3 uVar5;
  int extraout_ECX;
  int *unaff_EDI;
  byte in_AF;
  undefined8 uVar6;
  char *pcVar4;
  
                    /* WARNING: Call to offcut address within same function */
  uVar6 = func_0x00757b53();
  if (extraout_ECX + -1 == 0 || (int)uVar6 != *unaff_EDI) {
    bVar1 = (char)uVar6 + (char)((uint)(extraout_ECX + -1) >> 8);
    in_AF = 9 < (bVar1 & 0xf) | in_AF;
    uVar3 = CONCAT31((int3)((ulonglong)uVar6 >> 8),bVar1 + in_AF * '\x06') & 0xffffff0f;
    cVar2 = (char)uVar3;
    uVar5 = (undefined3)
            (CONCAT22((short)(uVar3 >> 0x10),CONCAT11((char)((ulonglong)uVar6 >> 8) + in_AF,cVar2))
            >> 8);
    cVar2 = cVar2 + '$';
    pcVar4 = (char *)CONCAT31(uVar5,cVar2);
    *pcVar4 = *pcVar4 + cVar2;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return CONCAT44((int)((ulonglong)uVar6 >> 0x20),CONCAT31(uVar5,cVar2)) ^ 0x24;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

