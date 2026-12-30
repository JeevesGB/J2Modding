// FUN_005960a0 at 005960a0

undefined4 __thiscall FUN_005960a0(void *this,int *param_1)

{
  char *_Str1;
  int iVar1;
  
  if ((*(int *)((int)this + 0x10) == 0) || (*(int *)((int)this + 0x14) == 0)) {
    return 0;
  }
  _Str1 = (char *)(**(code **)(*param_1 + 4))();
  iVar1 = __stricmp(_Str1,"DIGITAL");
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)((int)this + 0xc) + 4) = 0;
    return 1;
  }
  iVar1 = __stricmp(_Str1,"ANALOGUE");
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)((int)this + 0xc) + 4) = 1;
    return 1;
  }
  return 0;
}

