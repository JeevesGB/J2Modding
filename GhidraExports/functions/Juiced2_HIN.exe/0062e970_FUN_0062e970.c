// FUN_0062e970 at 0062e970

undefined4 __thiscall FUN_0062e970(void *this,int *param_1)

{
  char *_Str1;
  int iVar1;
  
  _Str1 = (char *)(**(code **)(*param_1 + 4))();
  iVar1 = __stricmp(_Str1,"SMOKE");
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)((int)this + 8) + 200) = 0;
    return 1;
  }
  iVar1 = __stricmp(_Str1,"TRACKS");
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)((int)this + 8) + 200) = 2;
    return 1;
  }
  iVar1 = __stricmp(_Str1,"SPARKS");
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)((int)this + 8) + 200) = 1;
    return 1;
  }
  iVar1 = __stricmp(_Str1,"GAMEEFFECT");
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)((int)this + 8) + 200) = 3;
    return 1;
  }
  iVar1 = __stricmp(_Str1,"TRAIL");
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)((int)this + 8) + 200) = 4;
    return 1;
  }
  iVar1 = __stricmp(_Str1,"FLUID");
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)((int)this + 8) + 200) = 5;
  }
  return 1;
}

