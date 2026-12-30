// FUN_00730910 at 00730910

/* WARNING: Instruction at (ram,0x00730956) overlaps instruction at (ram,0x00730952)
    */

char * FUN_00730910(void)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar4;
  byte bVar5;
  char *pcVar6;
  int extraout_ECX;
  int unaff_EBX;
  byte in_CF;
  byte in_AF;
  undefined8 uVar7;
  byte bVar3;
  
                    /* WARNING: Call to offcut address within same function */
  uVar7 = func_0x00730923();
  in_AF = 9 < ((byte)uVar7 & 0xf) | in_AF;
  bVar5 = (byte)uVar7 + in_AF * -6;
  bVar4 = 0x9f < bVar5 | in_CF | in_AF * (bVar5 < 6);
  pbVar1 = (byte *)(unaff_EBX + -0x7dffa2b3);
  bVar2 = *pbVar1;
  bVar3 = *pbVar1;
  *pbVar1 = (bVar3 + 0xa9) - bVar4;
  pcVar6 = (char *)((CONCAT31((int3)((ulonglong)uVar7 >> 8),bVar5 + bVar4 * -0x60) -
                    *(int *)(&DAT_00442404 + extraout_ECX)) -
                   (uint)(bVar2 < 0x57 || (byte)(bVar3 + 0xa9) < bVar4));
  *pcVar6 = *pcVar6 + (char)pcVar6;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return pcVar6;
}

