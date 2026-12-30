// FUN_00582ba0 at 00582ba0

void __fastcall FUN_00582ba0(int param_1,int param_2)

{
  uint _Size;
  void *_Src;
  
  if (((*(int *)(param_1 + 0x470) != 4) || (*(int *)(param_1 + 0x34) != 0)) ||
     (*(short *)(param_1 + 0x38) != *(short *)(param_1 + 0xa4))) {
    _Size = *(uint *)(param_2 + 0x10);
    if (_Size == 0) {
      _Src = (void *)0x0;
    }
    else {
      _Src = (void *)(param_2 + 0x14);
    }
    if (_Size < 0x97) {
      if ((_Src != (void *)0x0) && (_Size != 0)) {
        *(uint *)(param_1 + 0xb0) = _Size;
        _memcpy((void *)(param_1 + 0xb4),_Src,_Size);
        return;
      }
      *(undefined4 *)(param_1 + 0xb0) = 0;
    }
  }
  return;
}

