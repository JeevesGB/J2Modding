// thunk_FUN_0098e5a1 at 0098ea19

LONG __fastcall thunk_FUN_0098e5a1(int param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement((LONG *)(param_1 + 0x4c));
  if (LVar1 == 0) {
    if (param_1 != 0) {
      FUN_0098e426(1);
    }
    LVar1 = 0;
  }
  else {
    LVar1 = *(LONG *)(param_1 + 0x4c);
  }
  return LVar1;
}

