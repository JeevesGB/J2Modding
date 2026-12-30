// FUN_007267d0 at 007267d0

/* WARNING: Instruction at (ram,0x00726818) overlaps instruction at (ram,0x00726814)
    */

undefined4 FUN_007267d0(void)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  undefined3 uVar5;
  char cVar6;
  undefined4 unaff_ESI;
  undefined1 *unaff_EDI;
  undefined6 uVar7;
  byte *pbVar4;
  
                    /* WARNING: Call to offcut address within same function */
  uVar7 = func_0x007267e0();
  unaff_EDI[-0x7f] = unaff_EDI[-0x7f] + (char)((uint6)uVar7 >> 0x28);
  uVar5 = (undefined3)((uint)unaff_ESI >> 8);
  cVar3 = (char)unaff_ESI + '$';
  pbVar4 = (byte *)CONCAT31(uVar5,cVar3);
  *pbVar4 = *pbVar4 + cVar3;
  pcVar1 = unaff_EDI + -0x75;
  cVar2 = *pcVar1;
  cVar6 = (char)((uint6)uVar7 >> 0x20);
  *pcVar1 = *pcVar1 + cVar6;
  if (SCARRY1(cVar2,cVar6) != *pcVar1 < '\0') {
    pbVar4 = (byte *)(CONCAT31(uVar5,cVar3) & 0xffffff0f);
    *unaff_EDI = *(undefined1 *)uVar7;
    *pbVar4 = *pbVar4 << 1 | (char)*pbVar4 < '\0';
  }
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT31((int3)((uint)pbVar4 >> 8),(char)pbVar4 + -0x79);
}

