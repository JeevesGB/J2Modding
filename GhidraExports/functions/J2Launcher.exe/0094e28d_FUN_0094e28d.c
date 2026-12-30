// FUN_0094e28d at 0094e28d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0094e28d(double *param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 *_Memory;
  void *_Memory_00;
  double *pdVar2;
  undefined8 *puVar3;
  int iVar4;
  float10 fVar5;
  double dVar6;
  int local_10;
  
  iVar4 = param_2;
  _Memory = _malloc(param_2 << 3);
  _Memory_00 = _malloc(param_2 << 3);
  local_10 = 0;
  param_2 = 0;
  if (0 < iVar4) {
    pdVar2 = param_1;
    do {
      fVar5 = (float10)FUN_0094dae4(param_1,iVar4);
      *(double *)(((int)_Memory - (int)param_1) + (int)pdVar2) = (double)fVar5;
      param_2 = param_2 + 1;
      *(double *)(((int)_Memory_00 - (int)param_1) + (int)pdVar2) =
           (double)((float10)*pdVar2 - fVar5);
      pdVar2 = pdVar2 + 1;
    } while (param_2 < iVar4);
    if (0 < iVar4) {
      puVar3 = _Memory;
      do {
        dVar6 = _fabs(*(double *)(((int)_Memory_00 - (int)_Memory) + (int)puVar3));
        if (dVar6 <= _DAT_00c8f060) {
          uVar1 = *(undefined8 *)(((int)param_1 - (int)_Memory) + (int)puVar3);
        }
        else {
          uVar1 = *puVar3;
          local_10 = local_10 + 1;
        }
        *(undefined8 *)((param_3 - (int)_Memory) + (int)puVar3) = uVar1;
        puVar3 = puVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  _free(_Memory);
  _free(_Memory_00);
  return local_10;
}

