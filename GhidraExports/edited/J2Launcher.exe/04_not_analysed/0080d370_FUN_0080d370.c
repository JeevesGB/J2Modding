// FUN_0080d370 at 0080d370

/* WARNING: Instruction at (ram,0x0080d3bc) overlaps instruction at (ram,0x0080d3b8)
    */

uint FUN_0080d370(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined3 uVar5;
  uint uVar4;
  int extraout_ECX;
  char extraout_DL;
  char *unaff_ESI;
  bool in_CF;
  bool in_ZF;
  char *pcVar3;
  
  if (!in_CF && !in_ZF) {
                    /* WARNING: Call to offcut address within same function */
    uVar2 = func_0x0080d38a();
    *(char *)(extraout_ECX + 0x5d612c80) =
         *(char *)(extraout_ECX + 0x5d612c80) >> ((byte)extraout_ECX & 0x1f);
    *unaff_ESI = *unaff_ESI + extraout_DL;
    uVar5 = (undefined3)((uint)uVar2 >> 8);
    cVar1 = (char)uVar2 + '$';
    pcVar3 = (char *)CONCAT31(uVar5,cVar1);
    *pcVar3 = *pcVar3 + cVar1;
    *(char *)(extraout_ECX + -0x75) = *(char *)(extraout_ECX + -0x75) + extraout_DL;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return CONCAT31(uVar5,cVar1) & 0xffffff04;
  }
  uVar4 = FUN_0080d4f1();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return uVar4;
}

