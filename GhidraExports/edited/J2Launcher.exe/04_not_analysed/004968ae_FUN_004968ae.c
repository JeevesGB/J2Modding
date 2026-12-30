// FUN_004968ae at 004968ae

void FUN_004968ae(void)

{
  code *pcVar1;
  void *pvStack_8;
  code *pcStack_4;
  
  pcStack_4 = FUN_00496702;
  pvStack_8 = ExceptionList;
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  ExceptionList = &pvStack_8;
  (*pcVar1)();
}

