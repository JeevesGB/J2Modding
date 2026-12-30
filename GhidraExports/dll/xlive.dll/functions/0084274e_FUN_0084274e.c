// FUN_0084274e at 0084274e

undefined4 FUN_0084274e(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_8 [8];
  
  iVar3 = param_1;
  if (param_1 == 0) {
    return 0x80070057;
  }
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    _invalid_parameter_noinfo();
  }
  uVar2 = *(uint *)(iVar3 + 4);
  if (*(uint *)(iVar3 + 8) < uVar2) {
    _invalid_parameter_noinfo();
  }
  FUN_00842504(local_8,iVar3,uVar2,iVar3,uVar1);
  param_1 = 1;
  FUN_0083dff1(&param_1);
  param_1 = 4;
  FUN_0083dff1(&param_1);
  param_1 = 5;
  FUN_0083dff1(&param_1);
  param_1 = 6;
  FUN_0083dff1(&param_1);
  param_1 = 7;
  FUN_0083dff1(&param_1);
  param_1 = 8;
  FUN_0083dff1(&param_1);
  return 0;
}

