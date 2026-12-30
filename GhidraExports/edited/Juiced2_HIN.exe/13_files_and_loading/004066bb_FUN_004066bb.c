// FUN_004066bb at 004066bb

void FUN_004066bb(void)

{
  void *unaff_EDI;
  
  _memset(unaff_EDI,0,0x574);
  FUN_00415001();
  if (*(int *)((int)unaff_EDI + 0x65c) != 0) {
    FUN_0056e3b0(*(int *)((int)unaff_EDI + 0x65c));
  }
  FUN_0040d8b5();
  FUN_0040d87e();
  FUN_0056e3b0((int)unaff_EDI);
  return;
}

