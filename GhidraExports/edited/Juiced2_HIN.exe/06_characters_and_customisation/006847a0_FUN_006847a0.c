// FUN_006847a0 at 006847a0

void FUN_006847a0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  int *piVar5;
  void *_Dst;
  undefined4 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float local_364 [12];
  undefined8 local_334 [2];
  undefined4 auStack_320 [200];
  
  if (*param_1 != 0) {
    FUN_0056e3b0(*param_1);
    *param_1 = 0;
  }
  piVar5 = param_1 + 2;
  if (param_2 != (int *)param_1[2]) {
    if (param_2 != (int *)0x0) {
      InterlockedIncrement(param_2 + 1);
    }
    iVar10 = *piVar5;
    *piVar5 = (int)param_2;
    if (iVar10 != 0) {
      FUN_005a0220();
    }
  }
  iVar10 = *(int *)(*piVar5 + 0x1c) - *(int *)(*piVar5 + 0x18) >> 2;
  FUN_00682bb0(piVar5);
  if (iVar10 != 0) {
    piVar5 = FUN_00571db0();
    lVar4 = (ulonglong)(uint)(iVar10 * 0x30) * 0x30;
    _Dst = (void *)FUN_0056e300(-(uint)((int)((ulonglong)lVar4 >> 0x20) != 0) | (uint)lVar4,0x10,0,0
                                ,piVar5);
    if (_Dst == (void *)0x0) {
      _Dst = (void *)0x0;
    }
    else {
      iVar9 = iVar10 * 0x30 - 1;
      if (-1 < iVar9) {
        puVar6 = (undefined4 *)((int)_Dst + 0x14);
        do {
          puVar6[5] = 0x3f800000;
          *puVar6 = 0x3f800000;
          puVar6[-5] = 0x3f800000;
          puVar6[3] = 0;
          puVar6[-1] = 0;
          puVar6[4] = 0;
          puVar6[-4] = 0;
          puVar6[1] = 0;
          puVar6[-3] = 0;
          puVar6[6] = 0;
          puVar6[2] = 0;
          puVar6[-2] = 0;
          puVar6 = puVar6 + 0xc;
          iVar9 = iVar9 + -1;
        } while (-1 < iVar9);
      }
    }
    *param_1 = (int)_Dst;
    _memset(_Dst,0,iVar10 * 0x900);
    iVar10 = 0x10;
    puVar6 = auStack_320;
    do {
      puVar6[5] = 0x3f800000;
      *puVar6 = 0x3f800000;
      puVar6[-5] = 0x3f800000;
      puVar6[3] = 0;
      puVar6[-1] = 0;
      puVar6[4] = 0;
      puVar6[-4] = 0;
      puVar6[1] = 0;
      puVar6[-3] = 0;
      puVar6[6] = 0;
      puVar6[2] = 0;
      puVar6[-2] = 0;
      puVar6 = puVar6 + 0xc;
      iVar10 = iVar10 + -1;
    } while (-1 < iVar10);
    local_364[0] = 1.0;
    local_364[1] = 0.0;
    local_364[2] = 0.0;
    local_364[3] = 0.0;
    local_364[4] = 0.0;
    local_364[5] = 1.0;
    local_364[6] = 0.0;
    local_364[7] = 0.0;
    local_364[8] = 0.0;
    local_364[9] = 0.0;
    local_364[10] = 1.0;
    local_364[0xb] = 0.0;
    iVar10 = 0;
    do {
      iVar9 = param_1[2];
      iVar11 = 0;
      if (0 < (int)(*(int *)(iVar9 + 0xc) - *(int *)(iVar9 + 8) & 0xfffffff8U)) {
        puVar6 = *(undefined4 **)(iVar9 + 0x18);
        iVar1 = *(int *)(param_1[2] + 0xc);
        iVar2 = *(int *)(param_1[2] + 8);
        puVar7 = local_334;
        do {
          puVar3 = (undefined8 *)*puVar6;
          *puVar7 = *puVar3;
          puVar7[1] = puVar3[1];
          puVar7[2] = puVar3[2];
          puVar7[3] = puVar3[3];
          puVar7[4] = puVar3[4];
          puVar7[5] = puVar3[5];
          iVar11 = iVar11 + 1;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 6;
        } while (iVar11 < iVar1 - iVar2 >> 3);
      }
      FUN_00679940(iVar9,local_364,(int)local_334);
      iVar10 = iVar10 + 1;
    } while (iVar10 < 0x30);
  }
  if ((param_2 != (int *)0x0) && (uVar8 = InterlockedDecrement(param_2 + 1), (uVar8 & 0x3fff) == 0))
  {
    if (0x4000 < (uVar8 & 0x7ffc000)) {
      (**(code **)(*param_2 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

