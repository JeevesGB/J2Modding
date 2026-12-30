// FUN_005424c0 at 005424c0

undefined4 __thiscall FUN_005424c0(void *this,int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uStack_8;
  
  iVar3 = (**(code **)(**(int **)((int)this + 4) + 0x70))();
  fVar1 = (float)iVar3;
  if (iVar3 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = (float)param_2;
  if (param_2 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  uStack_8 = (int)(longlong)ROUND(fVar2 * fVar1 * 2.0833333e-05);
  iVar3 = (*(code *)**(undefined4 **)(*(int *)((int)this + 0xc0) + param_1 * 0x2c))();
  if (iVar3 != uStack_8) {
    (**(code **)(*(int *)(*(int *)((int)this + 0xc0) + param_1 * 0x2c) + 4))(uStack_8);
  }
  return 0;
}

