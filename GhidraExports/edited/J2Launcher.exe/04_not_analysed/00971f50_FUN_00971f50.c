// FUN_00971f50 at 00971f50

/* WARNING: Instruction at (ram,0x00971fe6) overlaps instruction at (ram,0x00971fe2)
    */

undefined8 FUN_00971f50(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar5;
  undefined4 uVar4;
  char extraout_CL;
  int unaff_EBX;
  int unaff_ESI;
  byte in_CF;
  bool bVar6;
  
  uVar4 = FUN_00971f64();
  pbVar1 = (byte *)(unaff_ESI + 0x54);
  bVar5 = (byte)((uint)uVar4 >> 8);
  bVar2 = bVar5 + *pbVar1;
  bVar6 = CARRY1(bVar5,*pbVar1) || CARRY1(bVar2,in_CF);
  bVar3 = (byte)uVar4;
  uVar4 = CONCAT22((short)((uint)uVar4 >> 0x10),CONCAT11(bVar2 + in_CF,bVar3));
  if (SCARRY1(bVar5,*pbVar1) == SCARRY1(bVar2,in_CF)) {
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),
                     bVar3 + 0x8b + bVar6 + extraout_CL +
                     (0x74 < bVar3 || CARRY1(bVar3 + 0x8b,bVar6)));
  }
  else {
    *(char *)(unaff_EBX + 0x5a) = *(char *)(unaff_EBX + 0x5a) + (char)unaff_EBX;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
  }
  LOCK();
  UNLOCK();
  return CONCAT44(param_2,uVar4);
}

