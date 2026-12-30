// FUN_00959c7e at 00959c7e

undefined4 __thiscall FUN_00959c7e(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_3 + param_2;
  if ((((param_2 < 0) || (param_3 < 0)) || (iVar1 < 0)) || (param_1[1] < iVar1)) {
    uVar2 = 0;
  }
  else {
    memmove((void *)(*param_1 + param_2 * 4),(void *)(*param_1 + iVar1 * 4),(param_1[1] - iVar1) * 4
           );
    param_1[1] = param_1[1] - param_3;
    uVar2 = 1;
  }
  return uVar2;
}

