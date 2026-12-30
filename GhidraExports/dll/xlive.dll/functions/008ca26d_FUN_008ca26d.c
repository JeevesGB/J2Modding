// FUN_008ca26d at 008ca26d

undefined4
FUN_008ca26d(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4,uint *param_5,
            undefined4 *param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  
  piVar4 = param_4;
  uVar1 = *param_5;
  if (-1 < (int)uVar1) {
    uVar5 = uVar1 & 0xffff;
    if ((param_4[uVar5 * 10] == 0) &&
       (iVar2 = FUN_008ca18a(param_1,param_2,param_4 + uVar5 * 10 + 4,param_6),
       param_4 = (int *)uVar5, iVar2 == 0)) {
LAB_008ca30e:
      uVar3 = 0;
      goto LAB_008ca2ff;
    }
    if (((uVar1 >> 0x10 & 1) != 0) && (param_4 = (int *)0x0, param_3 != 0)) {
      do {
        if ((((int *)uVar5 != param_4) && (*piVar4 == 0)) &&
           (iVar2 = FUN_008ca18a(param_1,param_2,piVar4 + 4,param_6), iVar2 == 0))
        goto LAB_008ca30e;
        param_4 = (int *)((int)param_4 + 1);
        piVar4 = piVar4 + 10;
      } while (param_4 < param_3);
    }
  }
  param_6[1] = 0;
  param_4 = (int *)0xffffffff;
  *param_6 = 0;
  uVar3 = 2;
LAB_008ca2ff:
  *param_5 = (uint)param_4;
  return uVar3;
}

