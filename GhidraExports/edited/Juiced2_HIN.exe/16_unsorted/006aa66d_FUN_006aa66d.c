// FUN_006aa66d at 006aa66d

size_t __thiscall FUN_006aa66d(void *this,void *param_1,size_t param_2)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = FUN_006aa132((int)this);
  if (iVar1 == 0) {
    FUN_006a9f13((int)this,-99);
    param_2 = 0xffffffff;
  }
  else if ((param_1 == (void *)0x0) || ((int)param_2 < 1)) {
    FUN_006a9f13((int)this,-99);
    param_2 = 0xffffffff;
  }
  else {
    iVar1 = *(int *)((int)this + 0x24) + param_2;
    if ((*(int *)((int)this + 0x28) < iVar1) && (iVar1 = FUN_006aa572(this,iVar1), iVar1 != 0)) {
      param_2 = 0xffffff9d;
    }
    else {
      iVar1 = *(int *)((int)this + 0x24);
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        puVar2 = (undefined1 *)(*(int *)((int)this + 0x1c) + iVar1);
        puVar2[param_2] = *puVar2;
      }
      _memcpy(*(void **)((int)this + 0x1c),param_1,param_2);
      *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + param_2;
      *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)this + 0x24);
    }
  }
  return param_2;
}

