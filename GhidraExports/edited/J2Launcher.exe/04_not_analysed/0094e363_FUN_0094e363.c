// FUN_0094e363 at 0094e363

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0094e363(undefined4 param_1,int param_2,uint *param_3,undefined4 param_4,uint param_5,
                    int param_6)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  int iVar6;
  void *_Memory;
  void *_Memory_00;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  double dVar11;
  int local_14;
  int iStack_8;
  
  iVar6 = param_2;
  iStack_8 = 0;
  _Memory = _malloc(param_2 << 3);
  _Memory_00 = _malloc(param_2 << 3);
  if (param_6 < 0x11) {
    iVar7 = 0x78;
  }
  else {
    iVar7 = 400;
  }
  iVar8 = 0;
  dVar5 = _DAT_00cabadc;
  if (param_6 >= 0x11) {
    dVar5 = _DAT_00cabad4;
  }
  uVar2 = *param_3;
  local_14 = 0;
  param_2 = 0;
  while (uVar2 < param_5) {
    iStack_8 = iStack_8 + 1;
    uVar2 = param_3[iStack_8];
  }
  if (0 < iVar6) {
    param_3 = param_3 + iStack_8;
    do {
      if (*param_3 <= param_5) {
        param_3 = param_3 + 1;
        fVar9 = (float10)FUN_0094dc49(param_1,iVar6);
        dVar11 = (double)fVar9;
        iVar1 = iVar7 / param_6 + 1 + iVar8;
        fVar9 = (float10)FUN_0094dc49(param_1,iVar6,iVar1);
        dVar3 = (double)fVar9;
        fVar9 = (float10)FUN_0094dc49(param_1,iVar6,iVar1);
        dVar4 = (double)fVar9;
        fVar9 = (float10)FUN_0094dc49(param_1,iVar6,iVar8 + 2 + (iVar7 / param_6) * 2);
        fVar10 = (float10)_DAT_00c80098;
        if (((((float10)dVar11 != fVar10) && ((float10)dVar3 != fVar10)) &&
            ((float10)dVar4 != fVar10)) && (fVar9 != fVar10)) {
          if ((float10)dVar4 <= fVar9) {
            fVar9 = (fVar9 / (float10)dVar4 - (float10)_DAT_00c8f060) * (float10)_DAT_00ca9050;
          }
          else {
            fVar9 = ((float10)dVar4 / fVar9 - (float10)_DAT_00c8f060) * (float10)_DAT_00ca9050;
          }
          if (dVar11 <= dVar3) {
            fVar10 = (float10)dVar3 / (float10)dVar11;
          }
          else {
            fVar10 = (float10)dVar11 / (float10)dVar3;
          }
          dVar11 = _fabs((double)((fVar10 - (float10)_DAT_00c8f060) * (float10)_DAT_00ca9050 - fVar9
                                 ));
          if (dVar5 <= dVar11) {
            local_14 = local_14 + 1;
          }
          else {
            param_2 = param_2 + 1;
          }
        }
      }
      param_5 = param_5 + param_6;
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar6);
  }
  _free(_Memory);
  _free(_Memory_00);
  return (float10)param_2 / (float10)(param_2 + local_14);
}

