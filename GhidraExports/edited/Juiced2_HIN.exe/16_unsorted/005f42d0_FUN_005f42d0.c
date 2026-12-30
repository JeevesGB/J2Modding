// FUN_005f42d0 at 005f42d0

void __fastcall FUN_005f42d0(int param_1)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  float fVar4;
  double dVar5;
  float fVar6;
  undefined2 local_608 [256];
  undefined2 auStack_408 [256];
  undefined2 auStack_208 [258];
  
  fVar4 = *(float *)(param_1 + 0x10);
  fVar6 = 0.0;
  if ((0.0 <= fVar4) && (fVar6 = fVar4, 1.0 < fVar4)) {
    fVar6 = 1.0;
  }
  *(float *)(param_1 + 0x10) = (fVar6 * 0.1 + 1.0) - 0.05;
  iVar3 = 0;
  do {
    dVar5 = (double)((float)iVar3 * DAT_007940b0);
    FUN_006d2b02();
    fVar6 = 0.0;
    fVar4 = (float)dVar5;
    if ((fVar4 < 0.0) || (fVar6 = 65535.0, 65535.0 < fVar4)) {
      fVar4 = fVar6;
    }
    uVar2 = (undefined2)(int)fVar4;
    auStack_208[iVar3] = uVar2;
    auStack_408[iVar3] = uVar2;
    local_608[iVar3] = uVar2;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x100);
  piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
  (**(code **)(*piVar1 + 0x54))(piVar1,0,1,local_608);
  return;
}

