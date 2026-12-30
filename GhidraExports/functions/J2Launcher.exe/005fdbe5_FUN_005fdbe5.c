// FUN_005fdbe5 at 005fdbe5

/* WARNING: Instruction at (ram,0x005fdc3e) overlaps instruction at (ram,0x005fdc3a)
    */

void FUN_005fdbe5(void)

{
  ushort *puVar1;
  byte bVar2;
  int extraout_ECX;
  int unaff_EDI;
  byte in_CF;
  char *pcVar3;
  
  bVar2 = (in_CF & 1) != 0;
                    /* WARNING: Call to offcut address within same function */
  func_0x005fdc0b();
  puVar1 = (ushort *)(unaff_EDI + 0x5d);
  *puVar1 = *puVar1 + (ushort)bVar2 * -(*puVar1 & 3);
  bVar2 = (byte)&stack0xfffffffc | (&DAT_00402404)[extraout_ECX];
  pcVar3 = (char *)CONCAT31((int3)((uint)&stack0xfffffffc >> 8),bVar2);
  *pcVar3 = *pcVar3 + bVar2;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

