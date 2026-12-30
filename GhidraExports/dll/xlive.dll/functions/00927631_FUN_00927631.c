// FUN_00927631 at 00927631

void FUN_00927631(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float10 extraout_ST0;
  float10 extraout_ST1;
  
  iVar9 = FUN_0055efa6();
  fVar1 = (float)(extraout_ST1 - extraout_ST0 * (float10)iVar9);
  fVar3 = fVar1 * fVar1;
  fVar5 = fVar1 * fVar1;
  fVar4 = fVar3 * fVar3;
  fVar6 = fVar1 * fVar3 * fVar1 * fVar3;
  fVar3 = fVar6 * fVar3;
  fVar7 = fVar3 * fVar1 * fVar5;
  fVar8 = fVar3 * fVar1 * fVar4;
  fVar2 = fVar3 * fVar6 * fVar1;
  *param_2 = ((fVar3 * fVar4 * 2.0876758e-09 +
              (fVar3 * 2.4801588e-05 - fVar3 * fVar5 * 2.755732e-07)) -
             fVar6 * fVar3 * 1.1470745e-11) +
             ((fVar4 * 0.041666668 + (1.0 - fVar5 * 0.5)) - fVar6 * 0.0013888889) +
             ((fVar3 * fVar3 * fVar4 * 4.1103176e-19 +
              (fVar3 * fVar3 * 4.7794773e-14 - fVar3 * fVar3 * fVar5 * 1.5619207e-16)) -
             fVar3 * fVar6 * fVar3 * 8.896791e-22);
  *param_1 = ((fVar8 * 1.6059044e-10 + (fVar3 * fVar1 * 2.7557319e-06 - fVar7 * 2.5052108e-08)) -
             fVar2 * 7.6471636e-13) +
             ((fVar1 * fVar4 * 0.008333334 + (fVar1 - fVar1 * fVar5 * 0.16666667)) -
             fVar6 * fVar1 * 0.0001984127) +
             ((fVar3 * fVar8 * 1.9572942e-20 +
              (fVar3 * fVar1 * fVar3 * 2.8114574e-15 - fVar7 * fVar3 * 8.220635e-18)) -
             fVar3 * fVar2 * 3.8681703e-23);
  return;
}

