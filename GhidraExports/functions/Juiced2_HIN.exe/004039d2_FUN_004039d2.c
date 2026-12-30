// FUN_004039d2 at 004039d2

undefined4 * FUN_004039d2(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  FUN_0052dfc0(param_1);
  *param_1 = CGameSound3d::vftable;
  param_1[0x55] = 0;
  param_1[0x57] = 0;
  param_1[0x56] = 0x3f800000;
  FUN_005c4d40(2000,4,0x3dcccccd);
  FUN_0044acb6();
  FUN_00499328();
  FUN_00639400((int *)*param_2,(int *)&param_2,"whoosh",0,1,3);
  piVar1 = FUN_0052e1d0(param_1,&param_2);
  param_1[0x58] = 0;
  param_1[0x57] = piVar1;
  param_1[0x59] = 1;
  if (piVar1 != (int *)0x0) {
    FUN_0056f0c0();
    uVar2 = (**(code **)(*(int *)param_1[0x57] + 0x38))();
    param_1[0x58] = uVar2;
  }
  FUN_0040c332((int *)&param_2);
  return param_1;
}

