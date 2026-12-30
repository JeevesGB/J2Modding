// FUN_0064a580 at 0064a580

void FUN_0064a580(int *param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = *param_1;
  pcVar2 = FUN_0042b375((undefined4 *)(iVar1 + 4),(undefined4 *)(iVar1 + 8),
                        (undefined4 *)(iVar1 + 0xc));
  FUN_00647f60();
  if (pcVar2 != (char *)0x0) {
    FUN_0056e3b0((int)pcVar2);
  }
  param_1[1] = param_1[1] + -1;
  return;
}

