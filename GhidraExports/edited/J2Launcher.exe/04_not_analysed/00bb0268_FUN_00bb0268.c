// FUN_00bb0268 at 00bb0268

int __fastcall FUN_00bb0268(int param_1)

{
  if (param_1 == 0) {
    FUN_00bac5b8();
    FUN_00bac058();
    return -2;
  }
  return *(int *)(param_1 + 0x1c) + -1;
}

