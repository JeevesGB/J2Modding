// FUN_0099aa63 at 0099aa63

LONG __fastcall FUN_0099aa63(int param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement((LONG *)(param_1 + 0x188));
  if (LVar1 == 0) {
    if (param_1 != 0) {
      FUN_0099a875(1);
    }
    LVar1 = 0;
  }
  else {
    LVar1 = *(LONG *)(param_1 + 0x188);
  }
  return LVar1;
}

