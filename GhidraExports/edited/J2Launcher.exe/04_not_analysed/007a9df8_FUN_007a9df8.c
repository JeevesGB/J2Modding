// FUN_007a9df8 at 007a9df8

/* WARNING: Instruction at (ram,0x007a9e8c) overlaps instruction at (ram,0x007a9e88)
    */

uint FUN_007a9df8(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined3 uVar4;
  int unaff_EBX;
  int unaff_EDI;
  undefined1 auStack_24 [32];
  char *pcVar3;
  
  (*DAT_00cc7476)(&DAT_00a3038c);
  LOCK();
  UNLOCK();
                    /* WARNING: Call to offcut address within same function */
  uVar2 = func_0x007a9e5f(&DAT_00c60d08,auStack_24,0x20);
  *(char *)(unaff_EBX + -0x7f) = *(char *)(unaff_EBX + -0x7f) + (char)((uint)unaff_EBX >> 8);
  uVar4 = (undefined3)((uint)uVar2 >> 8);
  cVar1 = (char)uVar2 + '$';
  pcVar3 = (char *)CONCAT31(uVar4,cVar1);
  *pcVar3 = *pcVar3 + cVar1;
  *(char *)(unaff_EDI + -0x78aedbf4) = *(char *)(unaff_EDI + -0x78aedbf4) + cVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT31(uVar4,cVar1) & 0xffffff04;
}

