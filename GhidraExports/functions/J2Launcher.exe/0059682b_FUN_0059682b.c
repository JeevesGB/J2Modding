// FUN_0059682b at 0059682b

/* WARNING: Instruction at (ram,0x00596871) overlaps instruction at (ram,0x0059686d)
    */

ulonglong __fastcall FUN_0059682b(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int extraout_ECX;
  undefined4 *unaff_ESI;
  
  out(*unaff_ESI,param_2);
                    /* WARNING: Call to offcut address within same function */
  uVar1 = func_0x0059683b();
  *(int *)(&DAT_00442404 + extraout_ECX) = *(int *)(&DAT_00442404 + extraout_ECX) + 0x14870000;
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
  return (CONCAT44(param_3,uVar1) | 0x588334) & 0xffffffffffffff52;
}

