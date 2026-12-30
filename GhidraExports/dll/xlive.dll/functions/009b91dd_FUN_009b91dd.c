// FUN_009b91dd at 009b91dd

uint __thiscall FUN_009b91dd(int param_1,uint param_2)

{
  return 1 << ((byte)param_2 & 7) & (uint)*(byte *)((param_2 >> 3) + param_1);
}

