// FUN_0048a82d at 0048a82d

/* WARNING: Instruction at (ram,0x0048a842) overlaps instruction at (ram,0x0048a83f)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_0048a82d(void)

{
  int unaff_retaddr;
  
  *(int *)(unaff_retaddr + 0x24) = *(int *)(unaff_retaddr + 0x24) + 0xb48a01e;
  *(int *)(unaff_retaddr + 0x24) = *(int *)(unaff_retaddr + 0x24) + -0xafffb3e;
  *(undefined4 *)(unaff_retaddr + 0x20) = *(undefined4 *)(unaff_retaddr + 0x28);
  return;
}

