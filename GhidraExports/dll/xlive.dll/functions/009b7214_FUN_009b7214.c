// FUN_009b7214 at 009b7214

undefined4 __thiscall FUN_009b7214(int *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_3 < 8) {
    uVar1 = 0;
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = param_2;
    if ((*(byte *)(param_2 + 3) & 2) != 0) {
      iVar2 = FUN_009b9165(param_2 + 10,param_3 + param_2,param_1 + 1);
      if (iVar2 == 0) {
        return 0;
      }
      *param_1 = param_2 + 10;
    }
    uVar1 = 1;
  }
  return uVar1;
}

