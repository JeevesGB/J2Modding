// FUN_00468f86 at 00468f86

undefined4 __thiscall FUN_00468f86(void *this,int *param_1)

{
  uint *puVar1;
  char *_Str2;
  int iVar2;
  
  _Str2 = (char *)(**(code **)(*param_1 + 4))();
  iVar2 = __stricmp("NEW",_Str2);
  puVar1 = *(uint **)((int)this + 8);
  if (iVar2 == 0) {
    *puVar1 = *puVar1 & 0xff3fffff;
  }
  else {
    *puVar1 = *puVar1 & 0xff7fffff | 0x400000;
  }
  return 1;
}

