// FUN_004cf850 at 004cf850

void FUN_004cf850(void)

{
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x38) != 0) {
    FUN_004167e2(*(int *)(DAT_007a08e8 + 0x3c8),"VP_CONFIG_FULL");
    *(undefined4 *)(unaff_ESI + 0x38) = 0;
  }
  return;
}

