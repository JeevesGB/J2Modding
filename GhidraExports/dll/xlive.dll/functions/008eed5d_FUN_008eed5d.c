// FUN_008eed5d at 008eed5d

int __thiscall FUN_008eed5d(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x8c)) {
    param_2 = *(int *)(param_1 + 0x80);
  }
  else {
    param_2 = param_2 + 0x5f8;
  }
  return param_2;
}

