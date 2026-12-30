// FUN_006ade1c at 006ade1c

undefined4 * __thiscall
FUN_006ade1c(void *this,char *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  size_t sVar2;
  char *_Dest;
  undefined4 uVar3;
  
  FUN_006a9f35(this,"CMassiveAdObject");
  *(int *)((int)this + 0x18) = param_4;
  *(undefined ***)this = &PTR_FUN_006e0b8c;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x38) = param_3;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined1 *)((int)this + 0x44) = 0;
  *(undefined1 *)((int)this + 0x45) = 0;
  *(undefined4 *)((int)this + 0x48) = param_2;
  *(undefined2 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  iVar1 = FUN_006a9ef1(param_1);
  if (iVar1 == 0) {
    FUN_006a9f13((int)this,-400);
  }
  else {
    sVar2 = _strlen(param_1);
    _Dest = (char *)(*(code *)PTR__malloc_007651bc)(sVar2 + 1);
    *(char **)((int)this + 0x14) = _Dest;
    if (_Dest == (char *)0x0) {
      *(undefined4 *)((int)this + 0x10) = 0;
    }
    else {
      _strncpy(_Dest,param_1,sVar2 + 1);
      if (param_4 == 0) {
        iVar1 = FUN_006a8793();
        uVar3 = FUN_006a8aa1(iVar1);
        *(undefined4 *)((int)this + 0x18) = uVar3;
      }
    }
  }
  return this;
}

