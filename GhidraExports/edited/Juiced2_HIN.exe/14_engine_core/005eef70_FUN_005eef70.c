// FUN_005eef70 at 005eef70

void FUN_005eef70(int *param_1,float *param_2,float *param_3,undefined4 param_4,int *param_5,
                 int *param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_00401063(0x84,0x10,0,0,piVar1);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00604a90(puVar2,param_1,param_2,param_3,param_4,param_5,param_6);
    FUN_00576680();
    return;
  }
  FUN_00576680();
  return;
}

