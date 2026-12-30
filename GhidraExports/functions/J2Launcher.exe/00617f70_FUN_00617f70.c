// FUN_00617f70 at 00617f70

/* WARNING: Instruction at (ram,0x00618002) overlaps instruction at (ram,0x00617ffe)
    */

undefined8 FUN_00617f70(undefined4 param_1)

{
  char *pcVar1;
  int unaff_EDI;
  undefined8 uVar2;
  
                    /* WARNING: Call to offcut address within same function */
  uVar2 = func_0x00617f83();
  pcVar1 = (char *)((uint)uVar2 & 0xffffff92);
  *pcVar1 = *pcVar1 + (char)pcVar1;
  *(char *)(unaff_EDI + -0x3eafdbfc) = *(char *)(unaff_EDI + -0x3eafdbfc) + (char)pcVar1;
  out(0,pcVar1);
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
  return CONCAT44((int)((ulonglong)uVar2 >> 0x20) + 1,param_1);
}

