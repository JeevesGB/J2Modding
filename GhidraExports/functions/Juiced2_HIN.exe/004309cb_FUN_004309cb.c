// FUN_004309cb at 004309cb

void __fastcall FUN_004309cb(int *param_1)

{
  int *piVar1;
  int local_24;
  int local_20;
  int *local_1c;
  float local_18;
  float local_14;
  float local_10 [3];
  
  local_1c = param_1;
  FUN_0042de11(param_1);
  if (DAT_007a092c < 1) {
    DAT_007a092c = 0;
    FUN_005fe280((int *)(DAT_007a08e8 + 4),0x100,0x100,3,0x3fd55555,(int *)0x0);
    FUN_0044acb6();
    FUN_0040c332(&local_24);
    FUN_0042b359();
    local_18 = DAT_007940b0;
    local_14 = DAT_007940b0;
    local_10[0] = 0.0;
    local_10[1] = 0.0;
    FUN_005eef70((int *)(DAT_007a08e8 + 4),local_10,&local_18,0,&local_24,&DAT_007a4c94);
    FUN_0044acb6();
    FUN_0040c332(&local_20);
    FUN_00499328();
    FUN_005edfa0();
    FUN_005f7320(*(int **)(DAT_007a08e8 + 4),0);
    FUN_005ede80(DAT_007a47b0);
    FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
  }
  piVar1 = local_1c;
  FUN_00430b01();
  DAT_007a092c = DAT_007a092c + 1;
  piVar1[0x25] = 0xc;
  return;
}

