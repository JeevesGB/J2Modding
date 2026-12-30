// FUN_00832b13 at 00832b13

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00832b13(int *param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_1;
  uVar1 = *(uint *)(*param_1 + 4);
  if (uVar1 <= param_4) {
    param_1 = (int *)0x0;
    param_2 = param_2 - param_3;
    do {
      iVar2 = piVar3[0x18];
      FUN_00834f73(param_3,param_2 + param_3,iVar2,iVar2 + 0x80,iVar2 + 0x100,piVar3[2]);
      param_1 = (int *)((int)param_1 + uVar1);
      param_3 = param_3 + uVar1;
    } while (param_1 <= param_4 - uVar1);
  }
  return 1;
}

