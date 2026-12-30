// FUN_0057db90 at 0057db90

void __fastcall FUN_0057db90(uint *param_1)

{
  uint _Size;
  uint *_Src;
  uint *unaff_ESI;
  
  _Size = *param_1;
  if (_Size == 0) {
    _Src = (uint *)0x0;
  }
  else {
    _Src = param_1 + 1;
  }
  if (_Size < 0x97) {
    if ((_Src != (uint *)0x0) && (_Size != 0)) {
      *unaff_ESI = _Size;
      _memcpy(unaff_ESI + 1,_Src,_Size);
      return;
    }
    *unaff_ESI = 0;
  }
  return;
}

