// FUN_00596220 at 00596220

undefined4 __thiscall FUN_00596220(void *this,int *param_1)

{
  char *_Str1;
  int iVar1;
  
  if ((*(int *)((int)this + 0x10) == 0) || (*(int *)((int)this + 0x14) == 0)) {
    return 0;
  }
  _Str1 = (char *)(**(code **)(*param_1 + 4))();
  iVar1 = __stricmp(_Str1,"POSITIVE");
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c) = 0x3f800000;
    return 1;
  }
  iVar1 = __stricmp(_Str1,"NEGATIVE");
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c) = 0xbf800000;
    return 1;
  }
  return 0;
}

