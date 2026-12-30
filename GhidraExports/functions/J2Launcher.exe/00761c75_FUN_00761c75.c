// FUN_00761c75 at 00761c75

undefined4 FUN_00761c75(int *param_1,int param_2)

{
  int iVar1;
  
  param_1[4] = 1;
  param_1[0xb] = 1;
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_00765637(0,param_1,param_1 + 0xe);
  if ((*(code **)(param_2 + 0x1c) != (code *)0x0) &&
     (iVar1 = (**(code **)(param_2 + 0x1c))(param_1), iVar1 == 0)) {
    FUN_0076564d(0,param_1,param_1 + 0xe);
    return 0;
  }
  return 1;
}

