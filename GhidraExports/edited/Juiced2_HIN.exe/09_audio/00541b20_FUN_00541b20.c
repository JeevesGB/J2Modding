// FUN_00541b20 at 00541b20

undefined4 * FUN_00541b20(undefined4 *param_1,int *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  
  param_1[1] = param_2;
  *param_1 = CJETSndSource_Base_OS::vftable;
  piVar5 = param_3;
  piVar6 = param_1 + 2;
  for (iVar4 = 0x2d; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar6 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
  }
  uVar3 = (**(code **)(*param_2 + 0x14))();
  param_1[0x2f] = uVar3;
  (**(code **)(*param_2 + 0x14))();
  iVar4 = FUN_00542620();
  bVar7 = DAT_007a0bf4 != 0;
  param_1[0x30] = iVar4;
  if ((bVar7) &&
     ((iVar4 = (**(code **)(*param_2 + 0xc0))(), iVar4 == 0 ||
      (iVar4 = (**(code **)(*param_2 + 0xc0))(), iVar4 == 3)))) {
    FUN_005419f0();
    piVar5 = param_3;
    piVar6 = param_1 + 2;
    for (iVar4 = 0x2d; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar6 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    }
  }
  (**(code **)(*param_2 + 0x80))((float)*param_3);
  (**(code **)(*param_2 + 0x88))(param_3[3]);
  if (param_3[4] != 0) {
    (**(code **)(*param_2 + 0x8c))((uint)(*param_3 * 1000) / (uint)param_3[4]);
    fVar1 = (float)param_3[4];
    if (param_3[4] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)param_3[3];
    if (param_3[3] < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    (**(code **)(*param_2 + 0x9c))(fVar1 / fVar2);
  }
  (**(code **)(*param_2 + 0x94))(param_3[3]);
  return param_1;
}

