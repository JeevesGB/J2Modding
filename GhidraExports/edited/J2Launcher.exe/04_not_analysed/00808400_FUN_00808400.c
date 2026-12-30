// FUN_00808400 at 00808400

/* WARNING: Instruction at (ram,0x00808444) overlaps instruction at (ram,0x00808440)
    */

char * FUN_00808400(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  uint3 uVar5;
  char extraout_DL;
  undefined4 unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  bool in_PF;
  undefined1 in_ZF;
  char in_SF;
  char in_OF;
  
  if (!in_PF) {
                    /* WARNING: Call to offcut address within same function */
    iVar3 = func_0x00808418();
    pcVar4 = (char *)(iVar3 + 0x24048188);
    *pcVar4 = *pcVar4 + (char)pcVar4;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return pcVar4;
  }
                    /* WARNING: Call to offcut address within same function */
  pcVar4 = (char *)func_0x008085a2();
  cVar2 = (char)pcVar4;
  if (!(bool)in_ZF && in_OF == in_SF) {
    DAT_240481a0 = DAT_240481a0 + (char)((uint)unaff_EBX >> 8);
    *pcVar4 = *pcVar4 + cVar2;
    pcVar1 = (char *)(unaff_ESI + -0x75);
    *pcVar1 = *pcVar1 + extraout_DL;
    uVar5 = (uint3)((uint)pcVar4 >> 8);
    if (*pcVar1 == '\0') {
      pcVar4 = (char *)((uint)uVar5 << 8);
    }
    else {
      pcVar4 = (char *)(CONCAT31(uVar5,cVar2 + -0x79) ^ 0x24);
      LOCK();
      UNLOCK();
      LOCK();
      UNLOCK();
      LOCK();
      UNLOCK();
    }
    return pcVar4;
  }
  *(char *)(unaff_EDI + -0x7672dbf4) = *(char *)(unaff_EDI + -0x7672dbf4) + cVar2;
  return pcVar4;
}

