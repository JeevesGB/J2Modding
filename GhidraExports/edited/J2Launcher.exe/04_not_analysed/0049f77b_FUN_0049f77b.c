// FUN_0049f77b at 0049f77b

void __fastcall FUN_0049f77b(int param_1)

{
  code *pcVar1;
  char in_ZF;
  char in_SF;
  char in_OF;
  int in_stack_ffffffe8;
  
  while( true ) {
    param_1 = param_1 + -1;
    if (param_1 == 0 || in_ZF == '\0') {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    if (in_OF != in_SF) break;
    LOCK();
    in_OF = SCARRY4(in_stack_ffffffe8,1);
    in_stack_ffffffe8 = in_stack_ffffffe8 + 1;
    in_SF = in_stack_ffffffe8 < 0;
    in_ZF = in_stack_ffffffe8 == 0;
    UNLOCK();
  }
  LOCK();
  UNLOCK();
  FUN_004c3fd8();
  return;
}

