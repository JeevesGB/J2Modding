// FUN_00414af2 at 00414af2

undefined4 * FUN_00414af2(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 in_EAX;
  int *piVar2;
  int *piVar3;
  
  param_1[1] = 0x4001;
  *param_1 = CRaceSpline::vftable;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = in_EAX;
  FUN_0042a213();
  piVar2 = FUN_00571db0();
  piVar2 = (int *)FUN_00401063(0xc,0x10,0,0,piVar2);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00404687(param_1[2],param_1[3]);
    iVar1 = *piVar3;
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      FUN_0056f0c0();
    }
    piVar2[1] = param_2;
    FUN_00491ba9(piVar2);
  }
  param_1[5] = piVar2;
  return param_1;
}

