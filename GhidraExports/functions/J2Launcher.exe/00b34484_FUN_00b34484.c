// FUN_00b34484 at 00b34484

void FUN_00b34484(void)

{
  int unaff_EBP;
  
  FUN_00b35da4();
  FUN_00b34462(0x10011a28);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FID_conflict_runtime_error(unaff_EBP + -0x28);
  *(undefined4 *)(unaff_EBP + -0x50) = 0x100119fc;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x50,0x1001303c);
}

