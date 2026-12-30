// FUN_00bb0768 at 00bb0768

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00bb0768(uint param_1)

{
  undefined1 *unaff_EDI;
  
  if ((0x11468 < param_1) && (param_1 < 0x117ed)) {
    *unaff_EDI = 0xab;
    unaff_EDI[1] = 0xab;
    unaff_EDI[2] = 0xab;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Could not recover jumptable at 0x00bb07a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_00008a49)();
  return;
}

