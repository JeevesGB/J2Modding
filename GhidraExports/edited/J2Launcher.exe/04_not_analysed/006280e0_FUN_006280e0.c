// FUN_006280e0 at 006280e0

/* WARNING: Instruction at (ram,0x00628115) overlaps instruction at (ram,0x00628111)
    */

char * FUN_006280e0(void)

{
  char *pcVar1;
  byte bVar2;
  undefined4 uVar4;
  int extraout_ECX;
  byte in_CF;
  byte in_AF;
  char cVar3;
  char *pcVar5;
  
                    /* WARNING: Call to offcut address within same function */
  uVar4 = func_0x006280f0();
  in_AF = 9 < ((byte)uVar4 & 0xf) | in_AF;
  bVar2 = (byte)uVar4 + in_AF * -6;
  cVar3 = bVar2 + (0x9f < bVar2 | in_CF | in_AF * (bVar2 < 6)) * -0x60;
  pcVar5 = (char *)CONCAT31((int3)((uint)uVar4 >> 8),cVar3);
  pcVar1 = (char *)(extraout_ECX + 0x312404 + (int)pcVar5 * 4);
  *pcVar1 = *pcVar1 + (char)((uint)extraout_ECX >> 8);
  *pcVar5 = *pcVar5 + cVar3;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return pcVar5;
}

