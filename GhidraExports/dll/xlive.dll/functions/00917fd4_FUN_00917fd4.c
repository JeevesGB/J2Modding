// FUN_00917fd4 at 00917fd4

undefined4 __thiscall FUN_00917fd4(int param_1,int *param_2,undefined4 *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  DWORD DVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (*param_2 != 0) {
    return 0;
  }
  param_2 = (int *)0x0;
  *param_3 = 1;
  DVar4 = GetTickCount();
  iVar5 = DVar4 - *(int *)(param_1 + 0x68);
  fVar2 = (float)iVar5;
  if (iVar5 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  if (33.333332 < fVar2) {
    fVar2 = 33.333332;
  }
  pfVar1 = (float *)(param_1 + 0x70);
  *(DWORD *)(param_1 + 0x68) = DVar4;
  *(float *)(param_1 + 0x6c) = (fVar2 / 1000.0) * *pfVar1 + *(float *)(param_1 + 0x6c);
  iVar6 = FUN_0055efa6();
  *(int *)(param_1 + 0x14) = iVar6;
  iVar7 = FUN_0055efa6();
  iVar5 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x20) = iVar7;
  if (iVar7 < 0) {
    if (iVar5 < iVar6) {
      if (((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0x38) != 0)) &&
         (*(int *)(param_1 + 0x50) != 0)) {
        FUN_00916903(*(int *)(param_1 + 0x54) * iVar7 + iVar5,0xffffffff);
      }
      iVar5 = *(int *)(param_1 + 0x2c);
      if ((iVar5 != 0) && (*(int *)(param_1 + 0x24) != 2)) {
        *(undefined4 *)(param_1 + 0x24) = 2;
LAB_009180ed:
        FUN_00916cbd(iVar5,2);
      }
    }
    else {
LAB_009180ae:
      *(int *)(param_1 + 0x14) = iVar5;
      param_2 = (int *)0x1;
    }
  }
  else {
    if (iVar5 <= iVar6) goto LAB_009180ae;
    if (((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0x38) != 0)) &&
       (*(int *)(param_1 + 0x50) != 0)) {
      FUN_00916903(*(int *)(param_1 + 0x54) * iVar7 + iVar5,1);
    }
    iVar5 = *(int *)(param_1 + 0x30);
    if ((iVar5 != 0) && (*(int *)(param_1 + 0x28) != 2)) {
      *(undefined4 *)(param_1 + 0x28) = 2;
      goto LAB_009180ed;
    }
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0091680f(*(undefined4 *)(param_1 + 0x14));
  }
  if (param_2 != (int *)0x0) {
    FUN_00917608();
    goto LAB_00918148;
  }
  if (*pfVar1 <= 0.0) {
    if (0.0 <= *pfVar1) goto LAB_00918148;
    fVar3 = -*(float *)(param_1 + 0x7c) * (float)*(int *)(param_1 + 0x54);
    fVar2 = *(float *)(param_1 + 0x78) * *pfVar1 * fVar2 * 0.0625 + *pfVar1;
    if (fVar3 <= fVar2) goto LAB_00918144;
  }
  else {
    fVar3 = (float)*(int *)(param_1 + 0x54) * *(float *)(param_1 + 0x7c);
    fVar2 = *(float *)(param_1 + 0x78) * *pfVar1 * fVar2 * 0.0625 + *pfVar1;
    if (fVar2 <= fVar3) {
LAB_00918144:
      fVar3 = fVar2;
    }
  }
  *pfVar1 = fVar3;
LAB_00918148:
  FUN_00916d4d(param_2);
  return 0;
}

