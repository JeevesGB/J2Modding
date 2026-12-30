// FUN_005408d0 at 005408d0

undefined4 __thiscall FUN_005408d0(void *this,int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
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
  iVar3 = param_1 * 0x2c;
  uStack_8 = (uint)(longlong)ROUND(fVar2 * fVar1 * 2.0833333e-05);
  uVar4 = (*(code *)**(undefined4 **)(*(int *)((int)this + 0xc0) + iVar3))();
  if (uVar4 != uStack_8) {
    uVar4 = DAT_0079a2d0;
    if ((uStack_8 < DAT_0079a2d0) || (uVar4 = DAT_0079a2d4, DAT_0079a2d4 < uStack_8)) {
      uStack_8 = uVar4;
    }
    (**(code **)(*(int *)(*(int *)((int)this + 0xc0) + iVar3) + 4))(uStack_8);
    piVar5 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0xc0) + iVar3) + 0x34))();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x44))(piVar5,uStack_8);
    }
  }
  return 0;
}

