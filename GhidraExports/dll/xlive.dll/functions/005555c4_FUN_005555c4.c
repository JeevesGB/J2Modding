// FUN_005555c4 at 005555c4

void FUN_005555c4(int param_1)

{
  code *pcVar1;
  
  FUN_005555ab(((param_1 == -0x7ff8fff2) - 1 & 6) + 0xc0000017,1);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

