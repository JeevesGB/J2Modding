// FUN_0059cc80 at 0059cc80

void FUN_0059cc80(int *param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = *param_1;
  pcVar2 = FUN_0042b375((undefined4 *)(iVar1 + 4),(undefined4 *)(iVar1 + 8),
                        (undefined4 *)(iVar1 + 0xc));
  if (*(int *)(pcVar2 + 0x18) != 0) {
    FUN_0056f130();
    pcVar2[0x18] = '\0';
    pcVar2[0x19] = '\0';
    pcVar2[0x1a] = '\0';
    pcVar2[0x1b] = '\0';
  }
  if (pcVar2 != (char *)0x0) {
    FUN_0056e3b0((int)pcVar2);
  }
  param_1[1] = param_1[1] + -1;
  return;
}

