// FUN_00953599 at 00953599

undefined4 FUN_00953599(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  FUN_0092043c(*param_1,param_2[1]);
  FUN_0092045e(*param_1,param_1[3]);
  FUN_0092041d(*param_1,param_1[1]);
  piVar1 = (int *)param_2[3];
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = piVar1 + 1;
    }
    FUN_00920745(*param_1,piVar2);
    FUN_00936e40(piVar1);
    param_2[3] = 0;
  }
  return 0;
}

