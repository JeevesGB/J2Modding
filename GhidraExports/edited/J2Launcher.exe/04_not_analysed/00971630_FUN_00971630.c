// FUN_00971630 at 00971630

/* WARNING: Instruction at (ram,0x009716c6) overlaps instruction at (ram,0x009716c2)
    */

char * FUN_00971630(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined3 uVar5;
  char *pcVar3;
  uint uVar4;
  char extraout_CH;
  char extraout_DL;
  undefined4 *puVar6;
  undefined4 *unaff_EBP;
  undefined1 in_SF;
  bool in_OF;
  undefined4 uStack_8;
  
  if (!in_OF) {
    uVar2 = FUN_00971647();
    pcVar3 = (char *)CONCAT22((short)((uint)uVar2 >> 0x10),CONCAT11(0xb1,(char)uVar2));
    if ((bool)in_SF) {
      uVar4 = CONCAT31((int3)((uint)pcVar3 >> 8),(char)uVar2) & 0xffffff18;
      uVar5 = (undefined3)(uVar4 >> 8);
      cVar1 = (char)uVar4 + -0x47;
      pcVar3 = (char *)(CONCAT31(uVar5,cVar1) + 0x24448b90);
      *pcVar3 = *pcVar3 + extraout_DL;
      pcVar3 = (char *)(CONCAT31(uVar5,cVar1) | 0x90);
    }
    else {
      LOCK();
      UNLOCK();
      LOCK();
      UNLOCK();
      LOCK();
      UNLOCK();
      LOCK();
      UNLOCK();
    }
    LOCK();
    UNLOCK();
    return pcVar3;
  }
                    /* WARNING: Call to offcut address within same function */
  uVar4 = func_0x00971816();
  pcVar3 = (char *)(uVar4 | 0xc9);
  puVar6 = (undefined4 *)&stack0xfffffffc;
  cVar1 = '\x1c';
  do {
    unaff_EBP = unaff_EBP + -1;
    puVar6 = puVar6 + -1;
    *puVar6 = *unaff_EBP;
    cVar1 = cVar1 + -1;
  } while ('\0' < cVar1);
  pcVar3[0x3e240481] = pcVar3[0x3e240481] + extraout_CH;
  *pcVar3 = *pcVar3 + (char)pcVar3;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return pcVar3;
}

