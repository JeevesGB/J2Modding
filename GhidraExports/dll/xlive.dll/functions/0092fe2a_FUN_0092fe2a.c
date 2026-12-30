// FUN_0092fe2a at 0092fe2a

undefined4 FUN_0092fe2a(int *param_1,float *param_2)

{
  uint uVar1;
  int *piVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
  undefined8 uVar5;
  
  piVar2 = param_1;
  if (param_1 == (int *)0x0) {
    uVar4 = 0x80000006;
  }
  else {
    uVar1 = param_1[3];
    uVar5 = CONCAT44(unaff_EBX,unaff_EDI);
    param_1._0_2_ = *(short *)(*param_1 + 0x2a4) - *(short *)(*param_1 + 0x2a2);
    if ((uVar1 & 1) != 0) {
      FUN_0055efa6();
      param_1._0_2_ = FUN_0055efa6(uVar5);
    }
    if ((uVar1 & 2) != 0) {
      ceil((double)((float)piVar2[5] + (float)piVar2[5]));
      sVar3 = FUN_0055efa6();
      param_1._0_2_ = (short)param_1 + sVar3;
    }
    *param_2 = ((float)(int)(short)param_1 * (float)piVar2[2]) /
               (float)(int)*(short *)(*piVar2 + 0x294);
    uVar4 = 0;
  }
  return uVar4;
}

