// FUN_006b248a at 006b248a

undefined4 __thiscall
FUN_006b248a(void *this,void *param_1,char *param_2,void *param_3,undefined4 param_4)

{
  void *_Dst;
  undefined4 uVar1;
  
  if (((param_1 == (void *)0x0) || (param_2 == (char *)0x0)) || (param_3 == (void *)0x0)) {
    uVar1 = 0xffffff9c;
  }
  else {
    FUN_006b2448(this,param_2);
    _Dst = (void *)(*(code *)PTR__malloc_007651bc)(0x20);
    *(void **)((int)this + 0x30) = _Dst;
    if (_Dst == (void *)0x0) {
      uVar1 = 0xffffff9d;
    }
    else {
      _memcpy(_Dst,param_3,0x20);
      *(undefined4 *)((int)this + 0x44) = param_4;
      FUN_006aaaad(this,param_1,0x100,param_4);
      FUN_006aa782(this,2);
      uVar1 = 0;
    }
  }
  return uVar1;
}

