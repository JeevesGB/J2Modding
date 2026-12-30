// FUN_0088fcac at 0088fcac

/* WARNING: Instruction at (ram,0x0088fd4f) overlaps instruction at (ram,0x0088fd4b)
    */

undefined8 FUN_0088fcac(void)

{
  byte bVar1;
  uint unaff_EBX;
  int unaff_EBP;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 local_1c;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  bVar1 = 2;
  if ((in_TF & 1) != 0) {
    bVar1 = 0xbe;
  }
  *(uint *)(&DAT_00cfa40f + unaff_EBP) =
       *(uint *)(&DAT_00cfa40f + unaff_EBP) << (bVar1 & 0x1f) | unaff_EBX >> 0x20 - (bVar1 & 0x1f);
  LOCK();
  UNLOCK();
  return CONCAT44(local_1c,(uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 |
                           (uint)(in_TF & 1) * 0x100 | (uint)(in_AF & 1) * 0x10 |
                           (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                           (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
}

