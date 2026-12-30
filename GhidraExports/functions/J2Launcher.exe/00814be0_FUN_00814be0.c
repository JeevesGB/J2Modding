// FUN_00814be0 at 00814be0

/* WARNING: Instruction at (ram,0x00814c21) overlaps instruction at (ram,0x00814c1d)
    */

ulonglong FUN_00814be0(void)

{
  char cVar1;
  int iVar3;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 in_SF;
  ulonglong uVar4;
  char *pcVar2;
  
                    /* WARNING: Call to offcut address within same function */
  uVar4 = func_0x00814bf1();
  iVar3 = (int)(uVar4 >> 0x20);
  cVar1 = (char)uVar4;
  if (!(bool)in_SF) {
    pcVar2 = (char *)(unaff_ESI + 0x3e240481 + unaff_EBX * 8);
    *pcVar2 = *pcVar2 + cVar1;
    *(char *)uVar4 = *(char *)uVar4 + cVar1;
    pcVar2 = (char *)(iVar3 + -0x75);
    *pcVar2 = *pcVar2 + (char)(uVar4 >> 0x20);
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return uVar4 & 0xffffff04;
  }
  cVar1 = cVar1 + -0x24;
  pcVar2 = (char *)CONCAT31((int3)(uVar4 >> 8),cVar1);
  *pcVar2 = *pcVar2 + cVar1;
  (&DAT_00eb241c)[unaff_EDI] = (&DAT_00eb241c)[unaff_EDI] + cVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT44(iVar3,pcVar2);
}

