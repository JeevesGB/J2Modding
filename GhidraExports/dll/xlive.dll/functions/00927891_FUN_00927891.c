// FUN_00927891 at 00927891

int FUN_00927891(char *param_1)

{
  wint_t wVar1;
  int iVar2;
  
  iVar2 = 0;
  for (; *param_1 != '\0'; param_1 = param_1 + 1) {
    wVar1 = towlower((short)*param_1);
    iVar2 = iVar2 * 0x21 + (uint)wVar1;
  }
  return iVar2;
}

