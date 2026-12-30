// FUN_00696ca8 at 00696ca8

/* WARNING: Instruction at (ram,0x00696cbc) overlaps instruction at (ram,0x00696cb8)
    */

char FUN_00696ca8(void)

{
  byte bVar1;
  byte in_AL;
  byte *unaff_EBX;
  byte in_CF;
  byte bVar2;
  
  bVar1 = *unaff_EBX;
  bVar2 = *unaff_EBX;
  *unaff_EBX = bVar2 + in_AL + in_CF;
  LOCK();
  UNLOCK();
  return -(CARRY1(bVar1,in_AL) || CARRY1(bVar2 + in_AL,in_CF));
}

