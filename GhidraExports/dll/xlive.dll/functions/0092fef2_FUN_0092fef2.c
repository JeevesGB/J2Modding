// FUN_0092fef2 at 0092fef2

undefined4 FUN_0092fef2(int *param_1,float *param_2)

{
  short sVar1;
  undefined4 uVar2;
  short sVar3;
  
  if (param_1 == (int *)0x0) {
    uVar2 = 0x80000006;
  }
  else {
    sVar3 = *(short *)(*param_1 + 0x2a8) - *(short *)(*param_1 + 0x2a6);
    if ((*(byte *)(param_1 + 3) & 2) != 0) {
      ceil((double)((float)param_1[6] + (float)param_1[6]));
      sVar1 = FUN_0055efa6();
      sVar3 = sVar3 + sVar1;
    }
    *param_2 = ((float)(int)sVar3 * (float)param_1[2]) / (float)(int)*(short *)(*param_1 + 0x294);
    uVar2 = 0;
  }
  return uVar2;
}

