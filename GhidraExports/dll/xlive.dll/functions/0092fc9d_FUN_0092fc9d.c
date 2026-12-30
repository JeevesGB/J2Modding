// FUN_0092fc9d at 0092fc9d

undefined4 FUN_0092fc9d(int *param_1,float *param_2)

{
  short sVar1;
  int *piVar2;
  short sVar3;
  undefined4 uVar4;
  
  piVar2 = param_1;
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == (float *)0x0)) {
    uVar4 = 0x80000006;
  }
  else {
    sVar1 = *(short *)(*param_1 + 0x29c);
    if ((*(byte *)(param_1 + 3) & 2) != 0) {
      ceil((double)((float)param_1[6] + (float)param_1[6]));
      sVar3 = FUN_0055efa6();
      sVar1 = sVar1 + sVar3;
    }
    param_1._0_2_ = sVar1;
    uVar4 = 0;
    *param_2 = ((float)(int)(short)param_1 * (float)piVar2[2]) /
               (float)(int)*(short *)(*piVar2 + 0x294);
  }
  return uVar4;
}

