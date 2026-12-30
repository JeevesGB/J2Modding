// FUN_00616900 at 00616900

bool __thiscall FUN_00616900(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint _Size;
  void *_Src;
  void *_Dst;
  undefined4 uVar6;
  
  if (param_2 != (int *)0x0) {
    iVar4 = *param_2;
    param_2._3_1_ = false;
    piVar3 = (int *)(**(code **)(iVar4 + 4))();
    if (piVar3 != (int *)0x0) {
      iVar4 = (**(code **)**(undefined4 **)(param_1 + 0x28))();
      iVar5 = (**(code **)*piVar3)();
      if (iVar4 == iVar5) {
        piVar1 = *(int **)(param_1 + 0x28);
        iVar4 = (**(code **)(*piVar3 + 4))();
        iVar5 = (**(code **)(*piVar1 + 4))();
        if (iVar5 == iVar4) {
          _Size = (**(code **)*piVar3)();
          _Src = operator_new(_Size);
          if (_Src != (void *)0x0) {
            _Dst = operator_new(_Size);
            if (_Dst != (void *)0x0) {
              puVar2 = (undefined4 *)**(undefined4 **)(param_1 + 8);
              uVar6 = (**(code **)*piVar3)();
              (*(code *)*puVar2)(_Src,uVar6);
              FID_conflict__memcpy(_Dst,_Src,_Size);
              (**(code **)(*piVar3 + 0x10))(_Src,_Size);
              (**(code **)(**(int **)(param_1 + 0x28) + 0x10))(_Dst,_Size);
              iVar4 = _memcmp(_Src,_Dst,_Size);
              param_2._3_1_ = iVar4 == 0;
              _free(_Dst);
            }
            _free(_Src);
            return param_2._3_1_;
          }
          return false;
        }
      }
    }
  }
  return false;
}

