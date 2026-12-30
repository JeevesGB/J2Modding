// FUN_009ccac8 at 009ccac8

void __thiscall FUN_009ccac8(int param_1,int param_2)

{
  void *_Dst;
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = FUN_009cee31(param_2);
    _Dst = (void *)(param_1 + 0x20);
    if (iVar1 == 0) {
      memset(_Dst,0,0x80);
    }
    else {
      FUN_009cf539(_Dst,iVar1,0x40);
    }
    iVar1 = FUN_009cc454(5);
    if (iVar1 != 0) {
      FUN_009cc705(_Dst);
    }
  }
  return;
}

