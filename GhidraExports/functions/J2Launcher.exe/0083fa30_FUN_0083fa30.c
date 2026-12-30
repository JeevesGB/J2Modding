// FUN_0083fa30 at 0083fa30

/* WARNING: Instruction at (ram,0x0083fabe) overlaps instruction at (ram,0x0083faba)
    */

ulonglong FUN_0083fa30(void)

{
  char *pcVar1;
  char *pcVar2;
  char unaff_BL;
  int unaff_EDI;
  undefined8 uVar3;
  
                    /* WARNING: Call to offcut address within same function */
  uVar3 = func_0x0083fa41();
  pcVar2 = (char *)uVar3;
  (&DAT_8c240481)[unaff_EDI] = (&DAT_8c240481)[unaff_EDI] + unaff_BL;
  *pcVar2 = *pcVar2 + (char)uVar3;
  pcVar1 = (char *)((int)((ulonglong)uVar3 >> 0x20) + -0x75);
  *pcVar1 = *pcVar1 + (char)((ulonglong)uVar3 >> 0x20);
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
  return CONCAT44(&stack0x00000000,pcVar2) & 0xffffffffffffff04;
}

