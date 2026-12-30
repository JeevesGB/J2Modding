// FUN_006abe7e at 006abe7e

undefined4 * __thiscall FUN_006abe7e(void *this,char *param_1)

{
  int iVar1;
  size_t sVar2;
  char *_Dest;
  
  FUN_006acdaf(this,"CMassiveZoneManager");
  *(undefined ***)this = &PTR_FUN_006e0918;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  iVar1 = FUN_006a9ef1(param_1);
  if (iVar1 == 0) {
    FUN_006a9f13((int)this,-300);
    *(undefined4 *)((int)this + 0x10) = 0;
  }
  else {
    sVar2 = _strlen(param_1);
    _Dest = (char *)(*(code *)PTR__malloc_007651bc)(sVar2 + 1);
    *(char **)((int)this + 0x38) = _Dest;
    if (_Dest == (char *)0x0) {
      FUN_006a9f13((int)this,-99);
      *(undefined4 *)((int)this + 0x10) = 0;
    }
    else {
      _strncpy(_Dest,param_1,sVar2 + 1);
    }
  }
  return this;
}

