// FUN_008533e1 at 008533e1

/* WARNING: Instruction at (ram,0x0085347e) overlaps instruction at (ram,0x0085347a)
    */

undefined8 __fastcall FUN_008533e1(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  byte bVar1;
  int unaff_EBP;
  byte in_TF;
  int unaff_retaddr;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  bVar1 = 0x5e;
  if ((in_TF & 1) != 0) {
    bVar1 = 0xbe;
  }
  *(uint *)(unaff_EBP + -0x12746fa8) =
       *(uint *)(unaff_EBP + -0x12746fa8) << (bVar1 & 0x1f) |
       *(uint *)(unaff_retaddr + 1) >> 0x20 - (bVar1 & 0x1f);
  LOCK();
  UNLOCK();
  return CONCAT44(param_2,in_EAX);
}

