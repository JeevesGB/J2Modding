// FUN_00729690 at 00729690

/* WARNING: Instruction at (ram,0x0072971f) overlaps instruction at (ram,0x0072971b)
    */

undefined4 FUN_00729690(undefined4 param_1)

{
  int iVar1;
  char extraout_CL;
  int in_GS_OFFSET;
  undefined1 in_SF;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  
                    /* WARNING: Call to offcut address within same function */
  iVar1 = func_0x007296a2();
  if (!(bool)in_SF) {
    *(char *)(iVar1 + -0x2d) = *(char *)(iVar1 + -0x2d) + extraout_CL;
    *(int *)((int)&param_1 + in_GS_OFFSET) = *(int *)((int)&param_1 + in_GS_OFFSET) + 0x8f;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
  }
  LOCK();
  UNLOCK();
  return in_stack_00000014;
}

