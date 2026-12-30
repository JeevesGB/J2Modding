// FUN_0053dba0 at 0053dba0

int __thiscall FUN_0053dba0(void *this,char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)((int)this + 0x7c);
  iVar2 = 0;
  if (puVar3 != *(undefined4 **)((int)this + 0x80)) {
    do {
      iVar1 = __stricmp(param_1,(char *)*puVar3);
      if (iVar1 == 0) {
        return iVar2;
      }
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (puVar3 != *(undefined4 **)((int)this + 0x80));
  }
  return -1;
}

