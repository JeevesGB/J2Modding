// FUN_00864401 at 00864401

undefined4 __thiscall FUN_00864401(int param_1,int param_2)

{
  if (param_2 == 0) {
    return 0x80540033;
  }
  *(int *)(param_1 + 4) = param_2;
  return 0;
}

