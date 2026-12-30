// FUN_0053cf50 at 0053cf50

int __thiscall FUN_0053cf50(void *this,char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0x28) {
    iVar2 = 0;
    do {
      iVar1 = __stricmp(param_1,(char *)(*(int *)((int)this + 0x14) + iVar2 + 0x18));
      if (iVar1 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x28;
    } while (iVar3 < (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0x28);
  }
  return -1;
}

