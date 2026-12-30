// FUN_004f3503 at 004f3503

undefined4 __thiscall FUN_004f3503(void *this,int *param_1)

{
  char *_Str1;
  int iVar1;
  char *_Str2;
  
  _Str2 = "F";
  _Str1 = (char *)(**(code **)(*param_1 + 4))();
  iVar1 = __stricmp(_Str1,_Str2);
  FUN_004f4804((uint)(iVar1 == 0),*(int *)(*(int *)((int)this + 4) + 8));
  return 1;
}

