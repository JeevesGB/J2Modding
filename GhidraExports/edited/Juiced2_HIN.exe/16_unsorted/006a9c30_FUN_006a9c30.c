// FUN_006a9c30 at 006a9c30

undefined4 * __thiscall FUN_006a9c30(void *this,char *param_1)

{
  int iVar1;
  size_t sVar2;
  char *_Dest;
  void *pvVar3;
  int *piVar4;
  void *this_00;
  
  *(undefined ***)this = &PTR_FUN_006e0310;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  iVar1 = FUN_006a8793();
  if (iVar1 == 0) {
    *(undefined4 *)((int)this + 0xc) = 0xffffff38;
  }
  else if ((param_1 == (char *)0x0) || (sVar2 = _strlen(param_1), sVar2 < 2)) {
    *(undefined4 *)((int)this + 0xc) = 0xfffffe0c;
  }
  else {
    sVar2 = _strlen(param_1);
    _Dest = (char *)(*(code *)PTR__malloc_007651bc)(sVar2 + 1);
    *(char **)((int)this + 4) = _Dest;
    if (_Dest == (char *)0x0) {
      *(undefined4 *)((int)this + 0xc) = 0xffffff9d;
    }
    else {
      _strncpy(_Dest,param_1,sVar2 + 1);
      _memset((void *)((int)this + 0x14),0,0x20);
      iVar1 = FUN_006a8793();
      pvVar3 = (void *)FUN_006a8aa1(iVar1);
      if (pvVar3 == (void *)0x0) {
        *(undefined4 *)((int)this + 0xc) = 0xffffff41;
      }
      else {
        piVar4 = (int *)FUN_006ac080(pvVar3,param_1);
        if (piVar4 == (int *)0x0) {
          pvVar3 = this;
          iVar1 = FUN_006a8793();
          this_00 = (void *)FUN_006a8aa1(iVar1);
          FUN_006abfd9(this_00,(int)pvVar3);
        }
        else {
          (**(code **)(*piVar4 + 0x1c))();
        }
      }
    }
  }
  return this;
}

