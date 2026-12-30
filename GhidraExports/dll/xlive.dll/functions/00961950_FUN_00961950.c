// FUN_00961950 at 00961950

undefined4 FUN_00961950(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = param_1;
  FUN_0095f55f(&local_c);
  FUN_0093d214(local_c);
  FUN_0093d214(local_8);
  FUN_0096b96e(param_2,param_1[1]);
  param_2 = 0;
  if (0 < param_1[1]) {
    param_1 = (int *)0x0;
    do {
      puVar2 = (undefined4 *)(*piVar1 + (int)param_1);
      FUN_0093d214(*puVar2);
      FUN_0093d214(puVar2[1]);
      FUN_0093d214(puVar2[2]);
      FUN_0093d214(puVar2[3]);
      FUN_0093d214(puVar2[4]);
      FUN_0093d214(puVar2[5]);
      param_2 = param_2 + 1;
      param_1 = (int *)((int)param_1 + 0x1c);
    } while (param_2 < piVar1[1]);
  }
  return 0;
}

