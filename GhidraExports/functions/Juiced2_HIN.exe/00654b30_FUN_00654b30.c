// FUN_00654b30 at 00654b30

undefined4 __thiscall FUN_00654b30(void *this,int *param_1)

{
  char *_Str1;
  int iVar1;
  
  _Str1 = (char *)(**(code **)(*param_1 + 4))();
  iVar1 = __stricmp(_Str1,"EULER");
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)((int)this + 0xd8) + 0xd4) = 0;
    return 1;
  }
  iVar1 = __stricmp(_Str1,"EULER_2");
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)((int)this + 0xd8) + 0xd4) = 1;
    return 1;
  }
  iVar1 = __stricmp(_Str1,"RUNGE_KUTTA");
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)((int)this + 0xd8) + 0xd4) = 2;
    return 1;
  }
  return 0;
}

