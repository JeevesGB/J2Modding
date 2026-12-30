// FUN_00424620 at 00424620

undefined4 __thiscall FUN_00424620(void *this,int *param_1)

{
  char *_Str1;
  int iVar1;
  
  _Str1 = (char *)(**(code **)(*param_1 + 4))();
  iVar1 = __stricmp(_Str1,"TRUE");
  *(uint *)((int)this + 0x1e4) = (uint)(iVar1 == 0);
  return 1;
}

