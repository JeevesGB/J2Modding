// FUN_0084bcd3 at 0084bcd3

int __thiscall FUN_0084bcd3(int param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 *_Dst;
  undefined4 *puVar1;
  uint _MaxCount;
  
  if (*(uint *)(param_2 + 0x14) < param_3) {
    std::_String_base::_Xran();
  }
  _MaxCount = *(int *)(param_2 + 0x14) - param_3;
  if (param_4 < _MaxCount) {
    _MaxCount = param_4;
  }
  if (param_1 != param_2) {
    if (_MaxCount == 0xffffffff) {
      std::_String_base::_Xlen();
    }
    if (*(uint *)(param_1 + 0x18) < _MaxCount) {
      FUN_0084acb2(_MaxCount,*(undefined4 *)(param_1 + 0x14));
    }
    else if (_MaxCount == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        *(undefined1 *)(param_1 + 4) = 0;
        return param_1;
      }
      **(undefined1 **)(param_1 + 4) = 0;
      return param_1;
    }
    if (_MaxCount != 0) {
      if (*(uint *)(param_2 + 0x18) < 0x10) {
        param_2 = param_2 + 4;
      }
      else {
        param_2 = *(int *)(param_2 + 4);
      }
      puVar1 = (undefined4 *)(param_1 + 4);
      _Dst = puVar1;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        _Dst = (undefined4 *)*puVar1;
      }
      memcpy_s(_Dst,*(uint *)(param_1 + 0x18),(void *)(param_2 + param_3),_MaxCount);
      *(uint *)(param_1 + 0x14) = _MaxCount;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        puVar1 = (undefined4 *)*puVar1;
      }
      *(undefined1 *)((int)puVar1 + _MaxCount) = 0;
    }
    return param_1;
  }
  FUN_0084abfb(_MaxCount + param_3,0xffffffff);
  FUN_0084abfb(0,param_3);
  return param_1;
}

