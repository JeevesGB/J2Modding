// FUN_00656010 at 00656010

void FUN_00656010(void)

{
  int unaff_ESI;
  
  FUN_0040e057(unaff_ESI);
  if (*(int *)(*(int *)(unaff_ESI + 0xc) + 0x20) == 0) {
    FUN_00660200(unaff_ESI);
  }
  return;
}

