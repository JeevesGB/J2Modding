// FUN_009b8339 at 009b8339

undefined4 __thiscall
FUN_009b8339(int *param_1,int param_2,int param_3,int *param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1[2];
  if (param_1[1] == uVar1) {
    if (uVar1 < 2) {
      iVar2 = 0x10;
    }
    else {
      iVar2 = (uVar1 >> 1) + uVar1;
    }
    iVar2 = FUN_009b2c04(iVar2,param_5);
    if (iVar2 == 0) {
      return 0;
    }
  }
  param_4[2] = param_2;
  param_4[3] = param_3;
  *param_4 = param_1[1];
  *(int **)(*param_1 + param_1[1] * 4) = param_4;
  param_1[1] = param_1[1] + 1;
  FUN_009b80cb(*param_4);
  return 1;
}

