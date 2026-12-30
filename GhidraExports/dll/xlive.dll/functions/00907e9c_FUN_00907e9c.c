// FUN_00907e9c at 00907e9c

void FUN_00907e9c(int *param_1,void *param_2,void *param_3)

{
  int *piVar1;
  size_t _Size;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  
  iVar7 = param_1[2];
  iVar11 = param_1[3];
  iVar2 = *param_1;
  iVar3 = param_1[1];
  uVar5 = 0;
  for (pvVar9 = (void *)((int)param_2 + iVar2 * 4 + -8); param_2 <= pvVar9;
      pvVar9 = (void *)((int)pvVar9 - 4)) {
    uVar4 = *(uint *)((int)pvVar9 + iVar2 * 4 + 4);
    if (uVar4 < uVar5) {
      iVar6 = uVar5 - uVar4;
      iVar10 = iVar7;
    }
    else {
      iVar6 = uVar4 - uVar5;
      iVar10 = iVar11;
    }
    uVar5 = FUN_00908f02(pvVar9,iVar6,iVar10,iVar2);
  }
  _Size = iVar2 * 4;
  uVar4 = *(uint *)((int)param_2 + _Size);
  if (uVar4 < uVar5) {
    *(uint *)(_Size + (int)param_2) = uVar4 - uVar5;
    do {
      iVar7 = FUN_00908d1f((int)param_2 + 4,(int)param_2 + 4,iVar3,iVar2);
    } while (iVar7 == 0);
  }
  else {
    *(uint *)(_Size + (int)param_2) = uVar4 - uVar5;
    iVar7 = FUN_009088e8((int)param_2 + 4,iVar3,iVar2);
    if (-1 < iVar7) {
      FUN_00908d63((int)param_2 + 4,(int)param_2 + 4,iVar3,iVar2);
    }
  }
  iVar7 = iVar3;
  iVar11 = iVar2;
  uVar8 = FUN_00908da7(*(undefined4 *)(_Size + (int)param_2),
                       *(undefined4 *)((_Size - 4) + (int)param_2),
                       *(undefined4 *)((_Size - 4) + iVar3));
  iVar7 = FUN_00908f02(param_2,uVar8,iVar7,iVar11);
  piVar1 = (int *)(_Size + (int)param_2);
  *piVar1 = *piVar1 - iVar7;
  iVar7 = *piVar1;
  while (iVar7 != 0) {
    iVar7 = FUN_00908d1f(param_2,param_2,iVar3,iVar2);
    *(int *)(_Size + (int)param_2) = *(int *)(_Size + (int)param_2) + iVar7;
    iVar7 = *(int *)(_Size + (int)param_2);
  }
  memcpy(param_3,param_2,_Size);
  return;
}

