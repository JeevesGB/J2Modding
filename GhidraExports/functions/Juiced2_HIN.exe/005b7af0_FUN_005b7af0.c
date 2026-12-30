// FUN_005b7af0 at 005b7af0

undefined * __thiscall FUN_005b7af0(void *this,char *param_1)

{
  char *_Str2;
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar3 = *(undefined **)((int)this + 0x100);
  if (puVar3 != *(undefined **)((int)this + 0x104)) {
    do {
      _Str2 = *(char **)(*(int *)(puVar3 + 4) + 0xfc);
      if (_Str2 == (char *)0x0) {
        _Str2 = "";
      }
      iVar1 = __stricmp(param_1,_Str2);
      if (iVar1 == 0) {
        return puVar3;
      }
      puVar2 = FUN_005b7af0(*(void **)(puVar3 + 4),param_1);
      if (*(int *)(puVar2 + 4) != 0) {
        return puVar2;
      }
      puVar3 = puVar3 + 8;
    } while (puVar3 != *(undefined **)((int)this + 0x104));
  }
  return &DAT_007ae798;
}

