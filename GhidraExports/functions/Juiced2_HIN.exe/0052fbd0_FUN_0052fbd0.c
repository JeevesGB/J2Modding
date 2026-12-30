// FUN_0052fbd0 at 0052fbd0

void FUN_0052fbd0(undefined4 *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  pcVar1 = (char *)*param_1;
  while (pcVar1 != (char *)0x0) {
    FUN_0040cb25(pcVar1);
    __strlwr((char *)0x0);
    if (DAT_007abeb0 == (undefined4 *)(DAT_007abeac + DAT_007abeb4 * 4)) {
      uVar3 = ((uint)(DAT_007abeb4 * 3) >> 1) + 1;
      if (DAT_007abeb4 == 0) {
        uVar3 = 1;
      }
      FUN_00499865(uVar3);
    }
    puVar2 = DAT_007abeb0 + 1;
    if (DAT_007abeb0 != (undefined4 *)0x0) {
      *DAT_007abeb0 = 0;
      DAT_007abeb0 = puVar2;
      puVar2 = DAT_007abeb0;
    }
    DAT_007abeb0 = puVar2;
    puVar2 = param_1 + 1;
    param_1 = param_1 + 1;
    pcVar1 = (char *)*puVar2;
  }
  return;
}

