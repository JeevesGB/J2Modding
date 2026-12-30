// FUN_00842c00 at 00842c00

/* WARNING: Instruction at (ram,0x00842c8f) overlaps instruction at (ram,0x00842c8b)
    */

void FUN_00842c00(void)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  char *pcVar4;
  int extraout_ECX;
  int unaff_EBX;
  int unaff_EBP;
  int in_GS_OFFSET;
  char cVar5;
  
                    /* WARNING: Call to offcut address within same function */
  uVar3 = func_0x00842c13();
  cVar5 = (char)((uint)uVar3 >> 8) + *(char *)(in_GS_OFFSET + unaff_EBP + unaff_EBX * 2);
  pcVar4 = (char *)CONCAT22((short)((uint)uVar3 >> 0x10),CONCAT11(cVar5,(char)uVar3));
  if (cVar5 == '\0') {
    pbVar1 = (byte *)(unaff_EBX + -0x6fdfdb94);
    bVar2 = (byte)extraout_ECX & 7;
    *pbVar1 = *pbVar1 >> bVar2 | *pbVar1 << 8 - bVar2;
  }
  else {
    *(int *)(&DAT_008c2404 + extraout_ECX) = *(int *)(&DAT_008c2404 + extraout_ECX) - (int)pcVar4;
    *pcVar4 = *pcVar4 + (char)uVar3;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
  }
  LOCK();
  UNLOCK();
  return;
}

