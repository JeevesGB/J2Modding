// FUN_0057dc10 at 0057dc10

void __thiscall FUN_0057dc10(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint _Size;
  undefined2 in_AX;
  void *_Src;
  int unaff_ESI;
  
  *(undefined2 *)(unaff_ESI + 4) = in_AX;
  *(undefined2 *)(unaff_ESI + 6) = 0xffff;
  *(undefined2 *)(unaff_ESI + 8) = 0xffff;
  *(undefined4 *)(unaff_ESI + 0x10) = param_1;
  *(undefined4 *)(unaff_ESI + 0xb8) = param_2;
  *(undefined2 *)(unaff_ESI + 2) = 0;
  *(undefined4 *)(unaff_ESI + 0xc) = 1;
  *(undefined4 *)(unaff_ESI + 0xbc) = param_3;
  _Size = *(uint *)this;
  if (_Size == 0) {
    _Src = (void *)0x0;
  }
  else {
    _Src = (void *)((int)this + 4);
  }
  if (_Size < 0x97) {
    if ((_Src != (void *)0x0) && (_Size != 0)) {
      *(uint *)(unaff_ESI + 0xc0) = _Size;
      _memcpy((void *)(unaff_ESI + 0xc4),_Src,_Size);
      return;
    }
    *(undefined4 *)(unaff_ESI + 0xc0) = 0;
  }
  return;
}

