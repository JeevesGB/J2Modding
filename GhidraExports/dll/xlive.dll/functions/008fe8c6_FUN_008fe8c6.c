// FUN_008fe8c6 at 008fe8c6

short * FUN_008fe8c6(short *param_1,int param_2,short param_3)

{
  while( true ) {
    if (param_2 == 0) {
      return (short *)0x0;
    }
    if (*param_1 == param_3) break;
    param_2 = param_2 - (uint)(ushort)param_1[1];
    param_1 = (short *)((int)param_1 + (uint)(ushort)param_1[1]);
  }
  return param_1;
}

