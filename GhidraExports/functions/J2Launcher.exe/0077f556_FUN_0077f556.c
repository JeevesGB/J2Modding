// FUN_0077f556 at 0077f556

int FUN_0077f556(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    return -1;
  }
  if (param_3 < 0) {
    param_3 = -1;
  }
  uVar1 = *param_1;
  iVar2 = FUN_00765e7c(uVar1);
  do {
    param_3 = param_3 + 1;
    if (iVar2 <= param_3) {
      return -1;
    }
    puVar3 = (undefined4 *)FUN_00765e8b(uVar1,param_3);
    iVar4 = FUN_0076cf02(*puVar3,param_2);
  } while (iVar4 != 0);
  return param_3;
}

