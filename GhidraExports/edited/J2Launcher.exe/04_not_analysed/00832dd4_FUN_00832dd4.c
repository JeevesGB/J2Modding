// FUN_00832dd4 at 00832dd4

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00832dd4(int *param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int *piVar2;
  
  piVar2 = param_1;
  uVar1 = *(uint *)(*param_1 + 4);
  if (uVar1 <= param_4) {
    param_1 = (int *)0x0;
    param_2 = param_2 - param_3;
    do {
      FUN_00835ab4(param_3,param_2 + param_3,piVar2[0x18],piVar2[2]);
      param_1 = (int *)((int)param_1 + uVar1);
      param_3 = param_3 + uVar1;
    } while (param_1 <= param_4 - uVar1);
  }
  return 1;
}

