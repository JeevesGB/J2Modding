// FUN_00842662 at 00842662

/* WARNING: Instruction at (ram,0x00842701) overlaps instruction at (ram,0x008426fd)
    */

undefined8 __fastcall FUN_00842662(byte param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  uint unaff_EBX;
  int unaff_EBP;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  *(uint *)(unaff_EBP + 0x244c8b58) =
       *(uint *)(unaff_EBP + 0x244c8b58) << (param_1 & 0x1f) | unaff_EBX >> 0x20 - (param_1 & 0x1f);
  *(char *)(unaff_EBX + 0x9010246c) = *(char *)(unaff_EBX + 0x9010246c) + param_1;
  LOCK();
  UNLOCK();
  return CONCAT44(param_2,CONCAT22((short)((uint)in_EAX >> 0x10),
                                   (ushort)(byte)(((byte)in_EAX | 3) +
                                                 (char)((uint)in_EAX >> 8) * -0x3f)));
}

