// FUN_0094dc49 at 0094dc49

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0094dc49(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  double dVar3;
  void *_Base;
  int iVar4;
  undefined8 *puVar5;
  float10 fVar6;
  
  if ((param_3 < 0) || (param_2 <= param_3)) {
    fVar6 = (float10)_DAT_00c80098;
  }
  else if ((param_3 + -2 < 0) || (iVar1 = param_3 + 2, param_2 <= iVar1)) {
    fVar6 = (float10)*(double *)(param_1 + param_3 * 8);
  }
  else {
    _Base = _malloc(0x28);
    iVar4 = param_3 + -2;
    if (iVar4 <= iVar1) {
      puVar5 = (undefined8 *)((int)_Base + (iVar4 - param_3) * 8 + 0x10);
      do {
        iVar2 = iVar4 * 8;
        iVar4 = iVar4 + 1;
        *puVar5 = *(undefined8 *)(param_1 + iVar2);
        puVar5 = puVar5 + 1;
      } while (iVar4 <= iVar1);
    }
    _qsort(_Base,5,8,(_PtFuncCompare *)&LAB_0094dabb);
    dVar3 = *(double *)((int)_Base + 0x10);
    _free(_Base);
    fVar6 = (float10)dVar3;
  }
  return fVar6;
}

