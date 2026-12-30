// FUN_008888a0 at 008888a0

/* WARNING: Instruction at (ram,0x008888e4) overlaps instruction at (ram,0x008888e0)
    */

void FUN_008888a0(void)

{
  char *pcVar1;
  int extraout_ECX;
  undefined4 unaff_EBX;
  
                    /* WARNING: Call to offcut address within same function */
  pcVar1 = (char *)func_0x008888b1();
  *(uint *)(&DAT_00422404 + extraout_ECX) =
       (*(int *)(&DAT_00422404 + extraout_ECX) - (int)pcVar1) -
       (uint)CARRY1((byte)unaff_EBX,(byte)((uint)unaff_EBX >> 8));
  *pcVar1 = *pcVar1 + (char)pcVar1;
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
  return;
}

