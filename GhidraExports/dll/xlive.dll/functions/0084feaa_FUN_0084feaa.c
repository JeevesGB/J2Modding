// FUN_0084feaa at 0084feaa

undefined4 __thiscall
FUN_0084feaa(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,int param_5)

{
  int *piVar1;
  uint uVar2;
  
  FUN_00845030(param_2,param_3);
  FUN_00845050(param_4[1],param_5);
  piVar1 = *(int **)(param_1 + 0xb4);
  *(undefined4 **)(param_1 + 0xb4) = param_4;
  (**(code **)*param_4)(param_1 + 0xb8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0xb8);
  }
  *(undefined4 *)(param_1 + 0x9c) = 0;
  if (param_5 != 0) {
    uVar2 = *(uint *)(param_1 + 0xdc);
    if (*(uint *)(param_1 + 0xe0) < uVar2) {
      _invalid_parameter_noinfo();
    }
    FUN_0084fc26(param_1 + 0xd8,uVar2,param_5,param_5 + ((uint)param_4 & 0xffff) * 8,param_4);
  }
  FUN_00844cc6(&DAT_004365b0);
  return 0;
}

