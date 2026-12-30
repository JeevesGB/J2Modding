// FUN_004f3396 at 004f3396

undefined4 __thiscall FUN_004f3396(void *this,int *param_1)

{
  int iVar1;
  char *_Str1;
  int iVar2;
  char *_Str2;
  
  _Str2 = "Major";
  _Str1 = (char *)(**(code **)(*param_1 + 4))();
  iVar2 = __stricmp(_Str1,_Str2);
  iVar1 = *(int *)(*(int *)((int)this + 4) + 8);
  if (iVar2 == 0) {
    *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) & 0xfffffff8;
  }
  else {
    *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) & 0xfffffff9 | 1;
  }
  return 1;
}

