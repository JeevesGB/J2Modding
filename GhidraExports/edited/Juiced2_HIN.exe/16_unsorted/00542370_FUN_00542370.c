// FUN_00542370 at 00542370

undefined4 __thiscall FUN_00542370(void *this,int param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  double dVar7;
  
  iVar2 = DAT_007a0ad8;
  if ((*(byte *)(DAT_007a0ad8 + 0xc) & 0x10) == 0) {
    DAT_0078e758 = 0.1;
  }
  iVar5 = param_1 * 0x2c;
  iVar3 = *(int *)((int)this + 0xc0) + iVar5;
  if (*(int *)(iVar3 + 0x28) == 0) {
    return 0;
  }
  fVar6 = *(float *)(iVar3 + 0x1c);
  if (fVar6 <= DAT_0078e758 * param_2) {
    if (fVar6 < DAT_0078e758 * param_2) {
      iVar3 = *(int *)((int)this + 0xc0);
      fVar6 = *(float *)(iVar3 + 0x1c + iVar5) + DAT_0078f290;
      goto LAB_005423fb;
    }
  }
  else {
    iVar3 = *(int *)((int)this + 0xc0);
    fVar6 = *(float *)(iVar3 + 0x1c + iVar5) - DAT_0078f290;
LAB_005423fb:
    *(float *)(iVar3 + 0x1c + iVar5) = fVar6;
  }
  fVar6 = *(float *)(*(int *)((int)this + 0xc0) + 0x1c + iVar5);
  if (0.0 < fVar6) {
    if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
    dVar7 = (double)fVar6;
    FUN_006d288a();
    uVar4 = (uint)((float)dVar7 * 2000.0);
    if (-0x2711 < (int)uVar4) {
      param_2 = (float)(uVar4 & (0 < (int)uVar4) - 1);
      goto LAB_0054245e;
    }
  }
  param_2 = -NAN;
LAB_0054245e:
  if ((*(byte *)(iVar2 + 0xc) & 0x10) == 0) {
    if (DAT_007a0ac4 != (int *)0x0) {
      (**(code **)(*DAT_007a0ac4 + 0x10))(DAT_007a0ac4,&DAT_006e1de0,5,0,0,&param_2,4);
    }
    return 0;
  }
  piVar1 = *(int **)(*(int *)((int)this + 0xc0) + 0x28 + iVar5);
  (**(code **)(*piVar1 + 0x10))(piVar1,&DAT_006e1e20,7,0,0,&param_2,4);
  return 0;
}

