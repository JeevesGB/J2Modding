// FUN_009534fa at 009534fa

void __thiscall FUN_009534fa(int param_1,int param_2)

{
  *(uint *)(param_1 + 0xf0) = *(uint *)(param_1 + 0xf0) & 0xfffbffff;
  if ((param_2 != 0) && (*(int *)(param_1 + 0xf4) != 0)) {
    FUN_009202be(param_2,param_1 + 0xa4);
    FUN_00928fe8(param_2,*(int *)(param_1 + 0xf4));
  }
  return;
}

