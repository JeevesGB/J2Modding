// FUN_0060c2a0 at 0060c2a0

void FUN_0060c2a0(int *param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = *param_1;
  pcVar2 = FUN_0042b375((undefined4 *)(iVar1 + 4),(undefined4 *)(iVar1 + 8),
                        (undefined4 *)(iVar1 + 0xc));
  if (*(int *)(pcVar2 + 0x14) != 0) {
    FUN_0056f130();
    pcVar2[0x14] = '\0';
    pcVar2[0x15] = '\0';
    pcVar2[0x16] = '\0';
    pcVar2[0x17] = '\0';
  }
  if (pcVar2 != (char *)0x0) {
    FUN_0056e3b0((int)pcVar2);
  }
  param_1[1] = param_1[1] + -1;
  return;
}

