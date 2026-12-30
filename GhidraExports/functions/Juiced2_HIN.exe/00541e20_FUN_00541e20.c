// FUN_00541e20 at 00541e20

undefined4 __thiscall FUN_00541e20(void *this,int param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  double dVar3;
  
  if (0.0 < param_2) {
    if (1.0 < param_2) {
      param_2 = 1.0;
    }
    dVar3 = (double)param_2;
    FUN_006d288a();
    uVar1 = (uint)((float)dVar3 * 2000.0);
    if (-0x2711 < (int)uVar1) {
      uVar1 = (0 < (int)uVar1) - 1 & uVar1;
      goto LAB_00541e7f;
    }
  }
  uVar1 = 0xffffd8f0;
LAB_00541e7f:
  (**(code **)(*(int *)(*(int *)((int)this + 0xc0) + param_1 * 0x2c) + 0x1c))((float)(int)uVar1);
  iVar2 = (**(code **)(**(int **)((int)this + 4) + 0x78))();
  (**(code **)(**(int **)(iVar2 + 0xb0) + 0xc))(uVar1);
  return 0;
}

