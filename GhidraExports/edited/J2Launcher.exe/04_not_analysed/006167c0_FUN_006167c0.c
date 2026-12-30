// FUN_006167c0 at 006167c0

void __thiscall FUN_006167c0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *_Dst;
  
  piVar1 = (int *)(**(code **)(*param_2 + 4))();
  piVar2 = (int *)(**(code **)(*param_2 + 8))();
  if ((piVar2 != (int *)0x0) && (piVar1 != (int *)0x0)) {
    iVar3 = (**(code **)(*(int *)(param_1 + 0x1c) + 4))();
    iVar4 = (**(code **)*piVar1)();
    if (iVar3 < iVar4) {
      uVar5 = (**(code **)*piVar1)();
    }
    else {
      uVar5 = (**(code **)(*(int *)(param_1 + 0x1c) + 4))();
    }
    _Dst = operator_new(uVar5);
    if (_Dst != (void *)0x0) {
      FID_conflict__memcpy(_Dst,&stack0x00000008,4);
      (**(code **)(*piVar1 + 0x10))(_Dst,uVar5);
      (**(code **)(*piVar2 + 8))(_Dst,uVar5);
      _free(_Dst);
    }
  }
  return;
}

