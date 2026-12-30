// FUN_007740ac at 007740ac

int FUN_007740ac(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return -1;
  }
  param_3 = param_3 + 1;
  if (param_3 < 0) {
    param_3 = 0;
  }
  iVar1 = FUN_00765e7c(param_1);
  while( true ) {
    if (iVar1 <= param_3) {
      return -1;
    }
    puVar2 = (undefined4 *)FUN_00765e8b(param_1,param_3);
    iVar3 = FUN_0076cf02(*puVar2,param_2);
    if (iVar3 == 0) break;
    param_3 = param_3 + 1;
  }
  return param_3;
}

