// FUN_00cfe190 at 00cfe190

char FUN_00cfe190(void)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int extraout_ECX;
  byte unaff_BH;
  undefined8 uVar4;
  
  while( true ) {
    uVar4 = thunk_FUN_00df5014(0xcfe19a);
    pcVar3 = (char *)uVar4;
    unaff_BH = unaff_BH | 0xcf;
    cVar2 = (char)uVar4;
    pcVar3[0x57] = pcVar3[0x57] + cVar2;
    *pcVar3 = *pcVar3 + cVar2;
    pcVar1 = (char *)((int)((ulonglong)uVar4 >> 0x20) + 0x7a);
    *pcVar1 = *pcVar1 + unaff_BH;
    *pcVar3 = *pcVar3 + cVar2;
    *pcVar3 = *pcVar3 + cVar2;
    pcVar1 = pcVar3 + -0x46;
    *pcVar1 = *pcVar1 + (char)((uint)extraout_ECX >> 8);
    if (extraout_ECX + -1 == 0 || *pcVar1 != '\0') break;
    pcVar3 = pcVar3 + -0x1db0000;
    cVar2 = (char)pcVar3;
    *pcVar3 = *pcVar3 + cVar2;
    *pcVar3 = *pcVar3 + cVar2;
    *pcVar3 = *pcVar3 + cVar2;
    *pcVar3 = *pcVar3 + cVar2;
  }
  LOCK();
  DAT_cdb8ff84 = unaff_BH;
  UNLOCK();
  return cVar2 + (char)((uint)(extraout_ECX + -1) >> 8);
}

