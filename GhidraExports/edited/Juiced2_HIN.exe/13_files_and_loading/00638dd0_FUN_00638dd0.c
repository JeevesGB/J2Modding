// FUN_00638dd0 at 00638dd0

void __thiscall FUN_00638dd0(void *this,char *param_1,rsize_t param_2)

{
  if (*(char **)((int)this + 0x10) != (char *)0x0) {
    _strcpy_s(param_1,param_2,*(char **)((int)this + 0x10));
    return;
  }
  *param_1 = '\0';
  return;
}

