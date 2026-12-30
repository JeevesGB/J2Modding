// FUN_00925ee2 at 00925ee2

void FUN_00925ee2(int param_1,void *param_2,uint param_3)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x54);
  if ((uint)piVar1[1] < param_3) {
    FUN_0092cd9b(param_1,"read error");
  }
  memcpy(param_2,(void *)*piVar1,param_3);
  *piVar1 = *piVar1 + param_3;
  piVar1[1] = piVar1[1] - param_3;
  return;
}

