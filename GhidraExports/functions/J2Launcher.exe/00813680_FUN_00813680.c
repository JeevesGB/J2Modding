// FUN_00813680 at 00813680

/* WARNING: Instruction at (ram,0x008136b8) overlaps instruction at (ram,0x008136b4)
    */

uint FUN_00813680(void)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  char unaff_BL;
  int unaff_ESI;
  byte in_AF;
  uint uVar4;
  char *pcVar5;
  
                    /* WARNING: Call to offcut address within same function */
  uVar3 = func_0x00813691();
  *(char *)(unaff_ESI + -0x7f) = *(char *)(unaff_ESI + -0x7f) + unaff_BL;
  bVar1 = (char)uVar3 + 0x54;
  in_AF = 9 < (bVar1 & 0xf) | in_AF;
  uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),bVar1 + in_AF * '\x06') & 0xffffff0f;
  cVar2 = (char)uVar4;
  pcVar5 = (char *)CONCAT22((short)(uVar4 >> 0x10),CONCAT11((char)((uint)uVar3 >> 8) + in_AF,cVar2))
  ;
  *pcVar5 = *pcVar5 + cVar2;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT31((int3)((uint)pcVar5 >> 8),cVar2) ^ 0x24;
}

