// FUN_00831eab at 00831eab

char * FUN_00831eab(char *param_1,va_list param_2)

{
  uint uVar1;
  char *pcVar2;
  char local_104 [256];
  
  uVar1 = _vsprintf(local_104,param_1,param_2);
  if (uVar1 < 0x100) {
    pcVar2 = (char *)FUN_00831e80(local_104);
    return pcVar2;
  }
  pcVar2 = (char *)FUN_005d9d78(1,uVar1 + 1);
  if (pcVar2 != (char *)0x0) {
    _vsprintf(pcVar2,param_1,param_2);
  }
  return pcVar2;
}

