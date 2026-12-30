// FUN_007abec7 at 007abec7

/* WARNING: Instruction at (ram,0x007abf68) overlaps instruction at (ram,0x007abf64)
    */
/* WARNING: Unable to track spacebase fully for stack */

char * FUN_007abec7(void)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined3 uVar5;
  char *pcVar4;
  bool bVar6;
  undefined1 *puVar7;
  undefined1 auStack_24 [32];
  
  (*DAT_00cc7476)(&DAT_00a3038c);
  LOCK();
  UNLOCK();
  puVar7 = auStack_24;
                    /* WARNING: Call to offcut address within same function */
  uVar3 = func_0x007abf2e(&DAT_00c8a6a4,puVar7,0x20);
  bVar1 = (byte)uVar3;
  uVar5 = (undefined3)(CONCAT22((short)((uint)uVar3 >> 0x10),CONCAT11(bVar1 / 0x81,bVar1)) >> 8);
  cVar2 = bVar1 % 0x81 + 0x24;
  pcVar4 = (char *)CONCAT31(uVar5,cVar2);
  *pcVar4 = *pcVar4 + cVar2;
  bVar6 = SCARRY1(cRam87fa27c8,cVar2);
  cRam87fa27c8 = cRam87fa27c8 + cVar2;
  if (bVar6 == cRam87fa27c8 < '\0') {
    pcVar4 = (char *)(CONCAT31(uVar5,bVar1 % 0x81 + 0x81) + -1);
    *pcVar4 = *pcVar4 + (char)pcVar4;
    cRam87f627a8 = cRam87f627a8 + (char)pcVar4;
    pcVar4 = (char *)((uint)pcVar4 & 0xffffff04);
    LOCK();
    *(undefined1 **)puVar7 = &stack0xfffffffc;
    UNLOCK();
    *(undefined **)(puVar7 + -4) = &DAT_0061aa84;
  }
  LOCK();
  UNLOCK();
  return pcVar4;
}

