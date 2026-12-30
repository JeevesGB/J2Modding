// FUN_00500e4c at 00500e4c

void FUN_00500e4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  DAT_00a6e8bc = DAT_00a6e8e4;
  if (param_4 == 0) {
    DAT_00a6e8bc = param_1;
  }
  DAT_00a6e8c0 = param_2;
  DAT_00a6e8c4 = param_3;
  DAT_00a6e8c8 = param_4;
  FUN_00546fd9(DAT_00a6e8b4,3,FUN_00500c9c,0,0);
  InterlockedExchange(&DAT_00a6e8b0,2);
  FUN_004fec37(0);
  return;
}

