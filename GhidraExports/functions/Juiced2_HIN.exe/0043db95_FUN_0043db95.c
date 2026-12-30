// FUN_0043db95 at 0043db95

int __thiscall FUN_0043db95(void *this,int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  while ((*(char *)(param_1 + 0x11c + iVar1) != *(char *)this || (iVar1 == param_2))) {
    iVar1 = iVar1 + 1;
    if (0xd < iVar1) {
      return 0xe;
    }
  }
  return iVar1;
}

