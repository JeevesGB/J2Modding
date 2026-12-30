// FUN_007ede90 at 007ede90

/* WARNING: Instruction at (ram,0x007ededb) overlaps instruction at (ram,0x007eded7)
    */

ulonglong FUN_007ede90(void)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined3 uVar6;
  char *pcVar5;
  byte extraout_CL;
  byte bVar7;
  char cVar8;
  int unaff_EBX;
  int iVar9;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  byte in_TF;
  byte bVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  int *unaff_retaddr;
  
                    /* WARNING: Call to offcut address within same function */
  uVar11 = func_0x007edea2();
  uVar4 = (uint)uVar11 ^ 0x5d54ce25;
  cVar8 = (char)((ulonglong)uVar11 >> 0x20);
  cVar3 = (char)uVar4;
  uVar6 = (undefined3)(uVar4 >> 8);
  cVar2 = cVar3 + '$';
  *(char *)CONCAT31(uVar6,cVar2) = *(char *)CONCAT31(uVar6,cVar2) + cVar2;
  unaff_EDI[-0x1d3edbcc] = unaff_EDI[-0x1d3edbcc] + cVar2;
  pcVar5 = unaff_ESI + -0x79;
  *pcVar5 = *pcVar5 + cVar8;
  if (*pcVar5 == '\0') {
    bVar10 = (in_TF & 1) != 0;
                    /* WARNING: Call to offcut address within same function */
    uVar12 = func_0x007edf00();
    *unaff_EDI = *unaff_ESI;
    unaff_EDI[1] = unaff_EDI[1] & (byte)uVar12;
    iVar9 = unaff_EBX + -1;
    out(unaff_ESI[1],(short)(uVar12 >> 0x20));
    *(char *)(unaff_EBX + 0x4815e34) = *(char *)(unaff_EBX + 0x4815e34) + (char)iVar9;
    pcVar5 = (char *)((uint)uVar12 & 0xffffffac);
    *pcVar5 = *pcVar5 + (char)pcVar5;
    LOCK();
    UNLOCK();
    bVar7 = extraout_CL;
    if ((bVar10 & 1) != 0) {
      bVar7 = 0xbe;
    }
    unaff_retaddr[-0x1e1bea] =
         unaff_retaddr[-0x1e1bea] << (bVar7 & 0x1f) |
         CONCAT22((short)((uint)iVar9 >> 0x10),
                  CONCAT11((char)((uint)iVar9 >> 8) * '\x02',(char)iVar9)) >> 0x20 - (bVar7 & 0x1f);
    LOCK();
    UNLOCK();
    return uVar12 & 0xffffffffffffffac ^ 0x24;
  }
  cVar3 = cVar3 + -0x7f;
  *(char *)CONCAT31(uVar6,cVar3) = *(char *)CONCAT31(uVar6,cVar3) + cVar3;
  *(char *)(unaff_EBX + -0x75) = *(char *)(unaff_EBX + -0x75) + cVar8;
  LOCK();
  *unaff_retaddr = unaff_EBX;
  UNLOCK();
  LOCK();
  piVar1 = (int *)*unaff_retaddr;
  *unaff_retaddr = (int)(unaff_EDI + 1);
  UNLOCK();
  LOCK();
  *unaff_retaddr = *piVar1 + 0x2c4e;
  UNLOCK();
  unaff_retaddr[1] = -0x23fffb3e;
  return CONCAT44(CONCAT22((short)((ulonglong)uVar11 >> 0x30),
                           CONCAT11((char)((ulonglong)uVar11 >> 0x28) + cVar8,cVar8)),
                  CONCAT31(uVar6,cVar3)) & 0xffffffffffffff04;
}

