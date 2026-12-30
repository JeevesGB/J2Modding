// FUN_00540750 at 00540750

undefined4 __thiscall FUN_00540750(void *this,int param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  double dVar7;
  
  if (param_2 <= 0.0) {
    param_2 = -NAN;
    iVar4 = -9999;
  }
  else {
    if (1.0 < param_2) {
      param_2 = 1.0;
    }
    dVar7 = (double)param_2;
    FUN_006d288a();
    uVar2 = (uint)((float)dVar7 * 2000.0);
    if ((int)uVar2 < -10000) {
      param_2 = -NAN;
    }
    else {
      param_2 = (float)(uVar2 & (0 < (int)uVar2) - 1);
    }
    if ((int)param_2 < 0) {
      iVar4 = (int)param_2 + 1;
    }
    else {
      iVar4 = (int)param_2 - 1;
    }
  }
  iVar5 = param_1 * 0x2c;
  iVar1 = *(int *)(iVar5 + *(int *)((int)this + 0xc0));
  if (DAT_007a0bfc == 0) {
    fVar6 = (float10)(**(code **)(iVar1 + 0x18))();
    if (fVar6 != (float10)(int)param_2) {
      (**(code **)(*(int *)(iVar5 + *(int *)((int)this + 0xc0)) + 0x1c))((float)(int)param_2);
      piVar3 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0xc0) + iVar5) + 0x34))();
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x3c))(piVar3,param_2);
      }
    }
  }
  else {
    (**(code **)(iVar1 + 0x1c))((float)(int)param_2);
    piVar3 = (int *)(**(code **)(*(int *)(iVar5 + *(int *)((int)this + 0xc0)) + 0x34))();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x3c))(piVar3,iVar4);
      (**(code **)(*piVar3 + 0x3c))(piVar3,param_2);
      return 0;
    }
  }
  return 0;
}

