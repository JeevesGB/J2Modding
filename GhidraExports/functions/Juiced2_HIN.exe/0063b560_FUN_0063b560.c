// FUN_0063b560 at 0063b560

undefined8 *
FUN_0063b560(undefined8 *param_1,undefined8 param_2,undefined8 param_3,int param_4,int param_5,
            undefined4 param_6,int param_7)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int *piVar5;
  int *in_EAX;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar7;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  int *piVar8;
  
  if (((int *)param_2 == (int *)*in_EAX) && (param_4 == in_EAX[4])) {
    FUN_0063bb40();
    *param_1 = *(undefined8 *)(in_EAX + 4);
    param_1[1] = *(undefined8 *)(in_EAX + 6);
    return param_1;
  }
  iVar1 = (param_7 - (int)param_3._4_4_ >> 2) * 0x20 + (param_4 - param_5 >> 2) + -0x20 +
          ((int)param_3 - (int)(int *)param_2 >> 2);
  iVar6 = in_EAX[2] - *in_EAX >> 2;
  iVar2 = ((int)(int *)param_2 - param_2._4_4_ >> 2) + -0x20 +
          ((int)param_3._4_4_ - in_EAX[3] >> 2) * 0x20 + iVar6;
  piVar8 = in_EAX + 4;
  if (iVar2 < ((((in_EAX[4] - in_EAX[5] >> 2) + (in_EAX[7] - in_EAX[3] >> 2) * 0x20) - iVar1) +
               -0x20 + iVar6) / 2) {
    FUN_0063bbd0(*(undefined8 *)in_EAX,*(undefined8 *)(in_EAX + 2),param_2,param_3,
                 CONCAT44(param_5,param_4),CONCAT44(param_7,param_6));
    FUN_0063b000(extraout_ECX,iVar1);
    FUN_0063afc0(*(undefined8 *)in_EAX,*(undefined8 *)(in_EAX + 2),(int *)param_2);
    uVar7 = extraout_ECX_00;
    for (piVar8 = (int *)in_EAX[3]; piVar8 < param_3._4_4_; piVar8 = piVar8 + 1) {
      uVar7 = 0;
      if (*piVar8 != 0) {
        FUN_0056e3b0(*piVar8);
        uVar7 = extraout_ECX_01;
      }
    }
    *(undefined8 *)in_EAX = param_2;
    *(undefined8 *)(in_EAX + 2) = param_3;
  }
  else {
    FUN_0063b810(CONCAT44(param_5,param_4),CONCAT44(param_7,param_6),*(undefined8 *)piVar8,
                 *(undefined8 *)(in_EAX + 6),param_2,param_3);
    FUN_0063b950(extraout_ECX_02,iVar1);
    FUN_0063afc0(param_2,param_3,(int *)*(undefined8 *)piVar8);
    iVar1 = in_EAX[7];
    uVar7 = extraout_ECX_03;
    piVar5 = param_3._4_4_;
    while (piVar5 = piVar5 + 1, piVar5 < (int *)(iVar1 + 4)) {
      uVar7 = 0;
      if (*piVar5 != 0) {
        FUN_0056e3b0(*piVar5);
        uVar7 = extraout_ECX_04;
      }
    }
    *(undefined8 *)piVar8 = param_2;
    *(undefined8 *)(in_EAX + 6) = param_3;
  }
  uVar3 = *(undefined8 *)in_EAX;
  uVar4 = *(undefined8 *)(in_EAX + 2);
  FUN_0063b0a0(uVar7,iVar2);
  *param_1 = uVar3;
  param_1[1] = uVar4;
  return param_1;
}

