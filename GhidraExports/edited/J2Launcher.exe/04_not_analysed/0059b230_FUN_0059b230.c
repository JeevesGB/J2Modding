// FUN_0059b230 at 0059b230

/* WARNING: Instruction at (ram,0x0059b2e1) overlaps instruction at (ram,0x0059b2dd)
    */

int FUN_0059b230(void)

{
  ushort uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0059b265();
  uVar1 = (ushort)(byte)((ulonglong)uVar2 >> 0x28);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT22((short)((ulonglong)uVar2 >> 0x10),
                  CONCAT11((char)((ushort)uVar2 % uVar1),(char)((ushort)uVar2 / uVar1))) + -1;
}

