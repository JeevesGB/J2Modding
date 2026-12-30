// FUN_008bd93a at 008bd93a

void __thiscall FUN_008bd93a(int param_1,uint param_2,int param_3)

{
  if ((param_3 != 0) && (param_2 < *(uint *)(param_1 + 0x260))) {
    *(uint *)(param_3 + 8) = param_2;
    *(int *)(param_1 + 0x290 + param_2 * 4) = param_3;
  }
  return;
}

