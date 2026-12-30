// FUN_008533d0 at 008533d0

/* WARNING: Instruction at (ram,0x0085347e) overlaps instruction at (ram,0x0085347a)
    */

undefined8 FUN_008533d0(void)

{
  char cVar1;
  undefined4 uVar2;
  byte extraout_CL;
  byte bVar4;
  char extraout_DL;
  uint unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  byte in_CF;
  byte in_TF;
  int unaff_retaddr;
  uint *puStack_30;
  undefined4 uStack_20;
  uint *puVar3;
  
  uVar2 = FUN_008533e1();
  bVar4 = (byte)uVar2 + 0xbe;
  cVar1 = bVar4 + in_CF;
  puVar3 = (uint *)CONCAT31((int3)((uint)uVar2 >> 8),cVar1);
  if (((byte)uVar2 < 0x42 && !CARRY1(bVar4,in_CF)) && cVar1 != '\0') {
    *puVar3 = *puVar3 | (uint)puVar3;
    *(char *)(puVar3 + 0x5942424) = (char)puVar3[0x5942424] + extraout_DL;
    bVar4 = extraout_CL;
  }
  else {
    *(char *)(unaff_ESI + -0x13) = *(char *)(unaff_ESI + -0x13) + extraout_DL;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    unaff_EBX = *(uint *)(unaff_retaddr + 1);
    bVar4 = 0x5e;
    puStack_30 = puVar3;
  }
  if ((in_TF & 1) != 0) {
    bVar4 = 0xbe;
  }
  *(uint *)(unaff_EBP + -0x12746fa8) =
       *(uint *)(unaff_EBP + -0x12746fa8) << (bVar4 & 0x1f) | unaff_EBX >> 0x20 - (bVar4 & 0x1f);
  LOCK();
  UNLOCK();
  return CONCAT44(uStack_20,puStack_30);
}

