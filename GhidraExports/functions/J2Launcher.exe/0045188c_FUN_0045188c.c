// FUN_0045188c at 0045188c

/* WARNING: Instruction at (ram,0x00451901) overlaps instruction at (ram,0x00451900)
    */
/* WARNING: Removing unreachable block (ram,0x004518e9) */
/* WARNING: Removing unreachable block (ram,0x004518f1) */

void FUN_0045188c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

