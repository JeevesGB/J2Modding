// FUN_009323d7 at 009323d7

undefined4 FUN_009323d7(int *param_1,uint param_2,uint param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = param_4;
  uVar2 = param_2;
  piVar1 = param_1;
  if ((((param_1 == (int *)0x0) || (param_4 == (int *)0x0)) || (param_1[1] == 0)) ||
     (((uint)param_1[2] <= param_2 || (param_1[2] - param_2 < param_3)))) {
    return 0x80000006;
  }
  *param_4 = 0;
  if (*param_1 == 0) {
    iVar4 = FUN_00936e15(param_3);
    *piVar3 = iVar4;
    if (iVar4 == 0) {
      return 0xfffffff8;
    }
    param_1 = (int *)0x0;
    iVar4 = FUN_00967cc9(piVar1[1],1,uVar2);
    uVar2 = param_3;
    if ((iVar4 < 0) || (iVar4 = FUN_00967c76(piVar1[1],*piVar3,param_3,&param_1), iVar4 < 0)) {
      FUN_00936e40(*piVar3);
      *piVar3 = 0;
      return 0xffffffff;
    }
    if (param_1 != (int *)uVar2) {
      return 0xffffffff;
    }
  }
  else {
    iVar4 = FUN_00967c33(param_1[1],param_4);
    if (iVar4 < 0) {
      return 0xffffffff;
    }
    *piVar3 = *piVar3 + uVar2;
  }
  return 0;
}

