// FUN_006a9f35 at 006a9f35

undefined4 * __thiscall FUN_006a9f35(void *this,char *param_1)

{
  int iVar1;
  size_t sVar2;
  char *_Dest;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_006dffa0;
  *(undefined4 *)((int)this + 0x10) = 1;
  iVar1 = FUN_006a9ef1(param_1);
  if (iVar1 == 0) {
    sVar2 = _strlen(PTR_s_Invalid_BaseObject_Name_00765034);
    sVar2 = sVar2 + 1;
    _Dest = (char *)(*(code *)PTR__malloc_007651bc)(sVar2);
    *(char **)((int)this + 0xc) = _Dest;
    param_1 = PTR_s_Invalid_BaseObject_Name_00765034;
  }
  else {
    sVar2 = _strlen(param_1);
    sVar2 = sVar2 + 1;
    _Dest = (char *)(*(code *)PTR__malloc_007651bc)(sVar2);
    *(char **)((int)this + 0xc) = _Dest;
  }
  if (_Dest == (char *)0x0) {
    FUN_006a9f13((int)this,-99);
    *(undefined4 *)((int)this + 0x10) = 0;
  }
  else {
    _strncpy(_Dest,param_1,sVar2);
  }
  return this;
}

