// FUN_00877bf0 at 00877bf0

/* WARNING: Instruction at (ram,0x00877c80) overlaps instruction at (ram,0x00877c7c)
    */

undefined8 FUN_00877bf0(void)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  int extraout_ECX;
  char *pcVar5;
  int unaff_EBX;
  int unaff_EDI;
  undefined8 uVar6;
  char *pcStack_14;
  
                    /* WARNING: Call to offcut address within same function */
  uVar6 = func_0x00877c00();
  pcVar4 = (char *)uVar6;
  pcVar5 = (char *)CONCAT22((short)((ulonglong)uVar6 >> 0x30),
                            CONCAT11(0x5e,(char)((ulonglong)uVar6 >> 0x20)));
  *(char *)(unaff_EBX + -0x6ddbfb7f) =
       *(char *)(unaff_EBX + -0x6ddbfb7f) + (char)((uint)extraout_ECX >> 8);
  cVar3 = (char)uVar6;
  *pcVar4 = *pcVar4 + cVar3;
  pcVar1 = (char *)(unaff_EDI + -0x78a8dbc4);
  cVar2 = *pcVar1;
  *pcVar1 = *pcVar1 + cVar3;
  if (SCARRY1(cVar2,cVar3) == *pcVar1 < '\0') {
    pcVar4 = (char *)CONCAT31((int3)((ulonglong)uVar6 >> 8),cVar3 + 'S');
    LOCK();
    UNLOCK();
    pcStack_14 = pcVar5;
  }
  else {
    *pcVar5 = *pcVar5 + cVar3;
    *(char *)(extraout_ECX + -0x46efdbb4) =
         *(char *)(extraout_ECX + -0x46efdbb4) + (char)extraout_ECX;
    *(char *)(unaff_EBX + -0x79) = *(char *)(unaff_EBX + -0x79) >> 1;
    *(char *)(extraout_ECX + -0x6ff3dbac) =
         *(char *)(extraout_ECX + -0x6ff3dbac) + (char)extraout_ECX;
  }
  LOCK();
  UNLOCK();
  return CONCAT44(pcStack_14,pcVar4);
}

