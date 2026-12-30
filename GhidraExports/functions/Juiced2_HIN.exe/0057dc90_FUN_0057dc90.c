// FUN_0057dc90 at 0057dc90

void __fastcall FUN_0057dc90(uint *param_1)

{
  uint _Size;
  undefined2 in_AX;
  uint *_Src;
  int unaff_ESI;
  
  *(undefined2 *)(unaff_ESI + 4) = in_AX;
  *(undefined2 *)(unaff_ESI + 2) = 0;
  *(undefined2 *)(unaff_ESI + 6) = 0xffff;
  *(undefined2 *)(unaff_ESI + 8) = 0xffff;
  *(undefined4 *)(unaff_ESI + 0xc) = 2;
  _Size = *param_1;
  if (_Size == 0) {
    _Src = (uint *)0x0;
  }
  else {
    _Src = param_1 + 1;
  }
  if (_Size < 0x97) {
    if ((_Src != (uint *)0x0) && (_Size != 0)) {
      *(uint *)(unaff_ESI + 0x10) = _Size;
      _memcpy((void *)(unaff_ESI + 0x14),_Src,_Size);
      return;
    }
    *(undefined4 *)(unaff_ESI + 0x10) = 0;
  }
  return;
}

