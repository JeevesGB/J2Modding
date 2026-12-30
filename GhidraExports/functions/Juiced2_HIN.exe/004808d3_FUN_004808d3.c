// FUN_004808d3 at 004808d3

void FUN_004808d3(void)

{
  int iVar1;
  int *unaff_ESI;
  int unaff_EDI;
  
  if (unaff_EDI != 0) {
    iVar1 = FUN_004185d0(unaff_EDI);
    *unaff_ESI = iVar1;
    unaff_ESI[1] = iVar1;
    unaff_ESI[2] = iVar1 + unaff_EDI;
    return;
  }
  _puts("basic_string");
                    /* WARNING: Subroutine does not return */
  _abort();
}

