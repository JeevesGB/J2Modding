// FUN_00861720 at 00861720

/* WARNING: Instruction at (ram,0x008617b0) overlaps instruction at (ram,0x008617ac)
    */

undefined8 FUN_00861720(void)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char unaff_BL;
  int unaff_EDI;
  undefined8 uVar4;
  
                    /* WARNING: Call to offcut address within same function */
  uVar4 = func_0x00861733();
  pcVar3 = (char *)((ulonglong)uVar4 >> 0x20);
  *pcVar3 = *pcVar3 + unaff_BL;
  cVar1 = DAT_8c240481;
  pcVar2 = (char *)CONCAT31((int3)((ulonglong)uVar4 >> 8),DAT_8c240481);
  *pcVar2 = *pcVar2 + DAT_8c240481;
  *(char *)(unaff_EDI + 0x5b53240c) = *(char *)(unaff_EDI + 0x5b53240c) + cVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT44(pcVar3,pcVar2);
}

