// FUN_007710d5 at 007710d5

bool FUN_007710d5(int *param_1,int param_2)

{
  bool bVar1;
  
  if (((param_1 == (int *)0x0) || (*param_1 < param_2 / 8 + 1)) || (param_1[2] == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = ((byte)(1 << (7 - ((byte)param_2 & 7) & 0x1f)) & *(byte *)(param_1[2] + param_2 / 8)) !=
            0;
  }
  return bVar1;
}

