// FUN_0049688d at 0049688d

void FUN_0049688d(void)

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

