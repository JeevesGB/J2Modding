// FUN_00534210 at 00534210

undefined4 __thiscall FUN_00534210(void *this,int *param_1)

{
  char *_Str2;
  int iVar1;
  uint uVar2;
  
  _Str2 = (char *)(**(code **)(*param_1 + 4))();
  uVar2 = 0;
  do {
    iVar1 = __stricmp((&PTR_s_Primary_0076bfdc)[uVar2],_Str2);
    if (iVar1 == 0) {
      *(uint *)((int)this + 8) = uVar2;
      return 1;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 5);
  *(undefined4 *)((int)this + 8) = 5;
  return 1;
}

