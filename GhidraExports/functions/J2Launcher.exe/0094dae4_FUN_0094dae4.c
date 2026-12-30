// FUN_0094dae4 at 0094dae4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0094dae4(int param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Base;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  float10 fVar5;
  double local_14;
  double local_c;
  
  local_c = 0.0;
  local_14 = 0.0;
  if ((param_3 < 0) || (param_2 <= param_3)) {
    fVar5 = (float10)_DAT_00c80098;
  }
  else if ((param_3 + -7 < 0) || (iVar3 = param_3 + 7, param_2 <= iVar3)) {
    fVar5 = (float10)*(double *)(param_1 + param_3 * 8);
  }
  else {
    _Base = _malloc(0x78);
    iVar2 = param_3 + -7;
    if (iVar2 <= iVar3) {
      puVar4 = (undefined8 *)((int)_Base + (iVar2 - param_3) * 8 + 0x38);
      do {
        iVar1 = iVar2 * 8;
        iVar2 = iVar2 + 1;
        *puVar4 = *(undefined8 *)(param_1 + iVar1);
        puVar4 = puVar4 + 1;
      } while (iVar2 <= iVar3);
    }
    _qsort(_Base,0xf,8,(_PtFuncCompare *)&LAB_0094dabb);
    iVar3 = 3;
    do {
      local_c = local_c + *(double *)((int)_Base + iVar3 * 8);
      iVar3 = iVar3 + 1;
      local_14 = local_14 + _DAT_00c8f060;
    } while (iVar3 < 0xc);
    _free(_Base);
    fVar5 = (float10)local_c / (float10)local_14;
  }
  return fVar5;
}

