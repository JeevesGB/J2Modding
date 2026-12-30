// FUN_0076b0cc at 0076b0cc

undefined4 FUN_0076b0cc(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  if ((int)param_1[2] < 1) {
    puVar1 = (undefined4 *)FUN_0076afcd(param_1,1);
  }
  if (puVar1 != (undefined4 *)0x0) {
    param_1[3] = 0;
    *(int *)*param_1 = param_2;
    param_1[1] = (uint)(param_2 != 0);
    return 1;
  }
  return 0;
}

