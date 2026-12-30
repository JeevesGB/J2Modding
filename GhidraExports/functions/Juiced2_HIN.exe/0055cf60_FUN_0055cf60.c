// FUN_0055cf60 at 0055cf60

undefined4 __thiscall FUN_0055cf60(void *this,int *param_1)

{
  char *_Str2;
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  _Str2 = (char *)(**(code **)(*param_1 + 4))();
  iVar1 = __stricmp("LEFT",_Str2);
  if (iVar1 != 0) {
    iVar1 = __stricmp("RIGHT",_Str2);
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      iVar1 = __stricmp("CENTRE",_Str2);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
    }
  }
  if (*(int *)((int)this + 0x10) == 5) {
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1fc) = uVar2;
    return 1;
  }
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1e4) = uVar2;
  return 1;
}

