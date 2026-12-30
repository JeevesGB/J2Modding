// FUN_0094e547 at 0094e547

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0094e547(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  if (((-1 < param_3) && (param_3 < param_2)) &&
     (iVar1 = (uint)(param_5 != 0x10) * 2 + 2 + param_3, iVar1 < param_2)) {
    fVar2 = (float10)FUN_0094dc49(param_1,param_2,param_3);
    fVar3 = (float10)FUN_0094dc49(param_1,param_2,iVar1);
    if (param_4 == 0) {
      fVar4 = (float10)_DAT_00caddb8 * fVar3;
      fVar3 = (float10)(double)fVar2;
    }
    else {
      fVar4 = (float10)(double)fVar2 * (float10)_DAT_00caddb8;
    }
    if (fVar4 < fVar3) {
      return 1;
    }
  }
  return 0;
}

