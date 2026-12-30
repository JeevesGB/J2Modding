// FUN_00555601 at 00555601

void FUN_00555601(void)

{
  code *pcVar1;
  
  FUN_005555c4(0x8007000e);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

