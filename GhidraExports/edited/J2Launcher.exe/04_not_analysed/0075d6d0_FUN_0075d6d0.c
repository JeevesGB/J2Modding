// FUN_0075d6d0 at 0075d6d0

/* WARNING: Instruction at (ram,0x0075d71f) overlaps instruction at (ram,0x0075d71e)
    */
/* WARNING: Removing unreachable block (ram,0x0075d71f) */
/* WARNING: Removing unreachable block (ram,0x0075d71a) */

undefined4 __fastcall FUN_0075d6d0(undefined3 param_1)

{
  undefined4 in_stack_00000003;
  undefined1 auStack_25 [20];
  int iStack_11;
  
  iStack_11 = CONCAT31(param_1,(undefined1)iStack_11);
  if (auStack_25 < (undefined1 *)0xffffffdc && &stack0x00000000 != &DAT_00000001) {
    *(undefined4 *)(iStack_11 + 4) = in_stack_00000003;
    return 1;
  }
  *(undefined4 *)(iStack_11 + 4) = in_stack_00000003;
  return 1;
}

