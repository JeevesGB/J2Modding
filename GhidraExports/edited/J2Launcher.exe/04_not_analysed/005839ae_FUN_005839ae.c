// FUN_005839ae at 005839ae

bool __thiscall FUN_005839ae(int param_1,int param_2)

{
  bool bVar1;
  
  if (param_2 < 0x1f) {
    bVar1 = *(char *)(param_1 + 8 + param_2 * 8) != '\0';
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

