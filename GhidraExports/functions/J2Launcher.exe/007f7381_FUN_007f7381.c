// FUN_007f7381 at 007f7381

undefined4 FUN_007f7381(char *param_1,undefined4 param_2)

{
  char *pcVar1;
  size_t sVar2;
  undefined1 *puVar3;
  char local_104 [256];
  
  _memset(local_104,0,0x100);
  pcVar1 = _strrchr(param_1,0x5c);
  if (pcVar1 != (char *)0x0) {
    FUN_005d8620(local_104,pcVar1 + 1);
    pcVar1 = _strrchr(local_104,0x26);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\\';
      sVar2 = _strlen(pcVar1 + 1);
      if (4 < sVar2) {
        pcVar1[5] = '\0';
      }
      puVar3 = (undefined1 *)FUN_005da430(local_104,0x26);
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = 0x5c;
      }
      FUN_005d8620(param_2,local_104);
      return 1;
    }
  }
  return 0;
}

