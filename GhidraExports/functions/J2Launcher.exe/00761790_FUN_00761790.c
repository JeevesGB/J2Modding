// FUN_00761790 at 00761790

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00761790(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_c;
  undefined4 uStack_8;
  
  piVar2 = param_1;
  uStack_8 = 0x76179b;
  iVar1 = *param_1;
  puVar3 = (undefined4 *)FUN_007616d4(*(undefined4 *)(iVar1 + 4),param_2,param_3);
  if (puVar3 == (undefined4 *)0x0) {
    for (iVar6 = param_1[1]; iVar5 = FUN_00765e7c(*(undefined4 *)(iVar1 + 8)), iVar6 < iVar5;
        iVar6 = iVar6 + 1) {
      uVar4 = FUN_00765e8b(*(undefined4 *)(iVar1 + 8),iVar6);
      iVar5 = FUN_00761484(uVar4,param_2,param_3,&local_c);
      if (iVar5 < 0) {
        param_1[1] = iVar5;
        return iVar5;
      }
      if (iVar5 != 0) {
        puVar3 = &local_c;
        break;
      }
    }
    param_1 = puVar3;
    piVar2[1] = 0;
    puVar3 = param_1;
    if (param_1 == (undefined4 *)0x0) {
      return 0;
    }
  }
  *param_4 = *puVar3;
  param_4[1] = puVar3[1];
  FUN_0076161c(param_4);
  return 1;
}

