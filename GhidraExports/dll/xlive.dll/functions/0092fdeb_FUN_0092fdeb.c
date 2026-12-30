// FUN_0092fdeb at 0092fdeb

undefined4 FUN_0092fdeb(int *param_1,float *param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80000006;
  }
  else {
    *param_2 = ((float)(int)*(short *)(*param_1 + 0x29a) * (float)param_1[2]) /
               (float)(int)*(short *)(*param_1 + 0x294);
    uVar1 = 0;
  }
  return uVar1;
}

