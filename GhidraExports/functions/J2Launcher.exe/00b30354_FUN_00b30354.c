// FUN_00b30354 at 00b30354

int __thiscall FUN_00b30354(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 8) <= param_2)) {
    ATL::_AtlRaiseException(0xc000008c,1);
  }
  return *(int *)(param_1 + 4) + param_2 * 4;
}

