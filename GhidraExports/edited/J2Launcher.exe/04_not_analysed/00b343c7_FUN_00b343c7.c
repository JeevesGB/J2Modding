// FUN_00b343c7 at 00b343c7

void FUN_00b343c7(void)

{
  int unaff_EBP;
  
  FUN_00b35da4();
  FUN_00b34462(0x10011a10);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FID_conflict_runtime_error(unaff_EBP + -0x28);
  *(undefined4 *)(unaff_EBP + -0x50) = 0x10011a08;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x50,0x10012fb8);
}

