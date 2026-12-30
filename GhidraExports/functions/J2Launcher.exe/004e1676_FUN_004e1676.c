// FUN_004e1676 at 004e1676

bool __thiscall FUN_004e1676(int param_1,int *param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  void *_Src;
  void *_Dst;
  undefined4 uVar5;
  
  if (param_2 == (int *)0x0) {
    param_2._3_1_ = false;
  }
  else {
    iVar4 = *param_2;
    param_2._3_1_ = false;
    bVar2 = param_2._3_1_;
    param_2._3_1_ = false;
    piVar3 = (int *)(**(code **)(iVar4 + 4))();
    if (piVar3 == (int *)0x0) {
      param_2._3_1_ = false;
    }
    else {
      iVar4 = (**(code **)*piVar3)();
      if (iVar4 == 1) {
        _Src = operator_new(1);
        _Dst = operator_new(1);
        param_2._3_1_ = bVar2;
        if (_Src != (void *)0x0) {
          puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 8);
          uVar5 = (**(code **)*piVar3)();
          (*(code *)*puVar1)(_Src,uVar5);
          FID_conflict__memcpy(_Dst,_Src,1);
          (**(code **)(*piVar3 + 0x10))(_Src,1);
          iVar4 = _memcmp(_Src,_Dst,1);
          param_2._3_1_ = iVar4 == 0;
          _free(_Dst);
          _free(_Src);
        }
      }
    }
  }
  return param_2._3_1_;
}

