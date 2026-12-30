// FUN_007aa81c at 007aa81c

/* WARNING: Instruction at (ram,0x007aa8d5) overlaps instruction at (ram,0x007aa8d1)
    */

undefined8 FUN_007aa81c(void)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined3 uVar6;
  int iVar7;
  int iVar8;
  int unaff_EDI;
  undefined8 uVar9;
  undefined1 auStack_2c [40];
  char *pcVar5;
  
  LOCK();
  UNLOCK();
  (*DAT_00cc7476)(&DAT_00a3038c);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
                    /* WARNING: Call to offcut address within same function */
  uVar9 = func_0x007aa8a7(&DAT_00c60d08,auStack_2c,0x20);
  iVar7 = (int)((ulonglong)uVar9 >> 0x20);
  iVar8 = iVar7 + 1;
  iVar4 = (int)uVar9 + 0xeffb941;
  cVar3 = (char)iVar4;
  out(0x81,cVar3);
  uVar6 = (undefined3)((uint)iVar4 >> 8);
  cVar2 = cVar3 + '$';
  pcVar5 = (char *)CONCAT31(uVar6,cVar2);
  *pcVar5 = *pcVar5 + cVar2;
  pcVar1 = (char *)(unaff_EDI + -0x78a9dbcc);
  *pcVar1 = *pcVar1 + cVar2;
  if (*pcVar1 != '\0') {
    cVar3 = cVar3 + -0x7f;
    iVar8 = iVar7 + 2;
    *(char *)CONCAT31(uVar6,cVar3) = *(char *)CONCAT31(uVar6,cVar3) + cVar3;
    pcVar5 = (char *)(CONCAT31(uVar6,cVar3) ^ 0x24);
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
  }
  return CONCAT44(iVar8,pcVar5);
}

