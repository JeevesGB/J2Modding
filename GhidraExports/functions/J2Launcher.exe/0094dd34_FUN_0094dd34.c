// FUN_0094dd34 at 0094dd34

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0094dd34(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                    int param_7)

{
  double *pdVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double *_Memory;
  void *_Memory_00;
  undefined8 *puVar5;
  double *pdVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  double local_34;
  double local_2c;
  double local_24;
  int iStack_18;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  local_2c = 0.0;
  local_24 = 0.0;
  local_34 = 0.0;
  _Memory = _malloc(param_7 << 3);
  if ((_Memory != (double *)0x0) && (_Memory_00 = _malloc(param_7 << 3), _Memory_00 != (void *)0x0))
  {
    if (((param_3 < 0) ||
        (((param_2 <= param_3 || (iStack_18 = param_3 + param_7, param_2 <= iStack_18)) ||
         (param_6 < 0)))) || ((param_5 <= param_6 || (iVar7 = param_6 + param_7, param_5 <= iVar7)))
       ) {
      _free(_Memory);
      _free(_Memory_00);
    }
    else {
      if (param_3 < iStack_18) {
        iStack_18 = iStack_18 - param_3;
        pdVar6 = (double *)(param_1 + param_3 * 8);
        do {
          _Memory[local_8] = *pdVar6;
          pdVar6 = pdVar6 + 1;
          iStack_18 = iStack_18 + -1;
          local_8 = local_8 + 1;
        } while (iStack_18 != 0);
      }
      _DAT_00ae9290 = 0;
      if (param_6 < iVar7) {
        puVar5 = (undefined8 *)(param_4 + param_6 * 8);
        iVar7 = iVar7 - param_6;
        do {
          iVar2 = local_c + 1;
          *(undefined8 *)((int)_Memory_00 + local_c * 8) = *puVar5;
          puVar5 = puVar5 + 1;
          iVar7 = iVar7 + -1;
          local_c = iVar2;
        } while (iVar7 != 0);
      }
      fVar8 = (float10)FUN_0094dccb(_Memory);
      fVar9 = (float10)FUN_0094dccb(_Memory_00,local_c);
      FUN_005829b4(0x1b);
      if (0 < param_7) {
        pdVar6 = _Memory;
        do {
          dVar3 = *pdVar6 - (double)fVar8;
          local_2c = dVar3 * dVar3 + local_2c;
          pdVar1 = (double *)(((int)_Memory_00 - (int)_Memory) + (int)pdVar6);
          pdVar6 = pdVar6 + 1;
          param_7 = param_7 + -1;
          dVar4 = *pdVar1 - (double)fVar9;
          local_24 = dVar4 * dVar4 + local_24;
          local_34 = dVar4 * dVar3 + local_34;
        } while (param_7 != 0);
      }
      _free(_Memory);
      _free(_Memory_00);
      fVar8 = (float10)FUN_008ee674(local_24);
      fVar9 = (float10)FUN_008ee674(local_2c);
      if ((float10)_DAT_00c80098 != fVar9 * (float10)(double)fVar8) {
        fVar8 = (float10)FUN_008ee674(local_24);
        fVar9 = (float10)FUN_008ee674(local_2c);
        return (float10)local_34 / (fVar9 * (float10)(double)fVar8);
      }
    }
  }
  return (float10)_DAT_00c80098;
}

