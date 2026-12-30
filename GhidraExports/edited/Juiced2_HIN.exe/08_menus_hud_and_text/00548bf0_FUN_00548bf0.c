// FUN_00548bf0 at 00548bf0

void __fastcall FUN_00548bf0(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int unaff_EDI;
  char local_24 [36];
  
  iVar2 = 0;
  if (*param_1 != '\0') {
    do {
      iVar2 = iVar2 + 1;
    } while (param_1[iVar2] != '\0');
    if (iVar2 != 0) {
      pcVar3 = local_24;
      iVar5 = 0x1f;
      iVar2 = (int)param_1 - (int)pcVar3;
      do {
        if (iVar5 == 0) break;
        *pcVar3 = pcVar3[iVar2];
        pcVar3 = pcVar3 + 1;
        iVar5 = iVar5 + -1;
      } while (pcVar3[iVar2] != '\0');
      *pcVar3 = '\0';
      __strupr(local_24);
      uVar6 = (int)DAT_007abf94 - DAT_007abf90 >> 2;
      *(undefined1 *)(unaff_EDI + 0x140) = 0;
      if (uVar6 != 0) {
        do {
          bVar4 = *(byte *)(unaff_EDI + 0x140);
          iVar2 = FUN_005702b0(*(char **)(DAT_007abf90 + (uint)bVar4 * 4));
          if (iVar2 == 0) break;
          bVar4 = bVar4 + 1;
          *(byte *)(unaff_EDI + 0x140) = bVar4;
        } while (bVar4 < uVar6);
      }
      if (*(byte *)(unaff_EDI + 0x140) != uVar6) {
        return;
      }
      FUN_0040cb25(local_24);
      if (DAT_007abf94 == (undefined4 *)(DAT_007abf90 + DAT_007abf98 * 4)) {
        uVar6 = ((uint)(DAT_007abf98 * 3) >> 1) + 1;
        if (DAT_007abf98 == 0) {
          uVar6 = 1;
        }
        FUN_00499865(uVar6);
      }
      if (DAT_007abf94 == (undefined4 *)0x0) {
        DAT_007abf94 = DAT_007abf94 + 1;
        return;
      }
      puVar1 = DAT_007abf94 + 1;
      *DAT_007abf94 = 0;
      DAT_007abf94 = puVar1;
      return;
    }
  }
  *(undefined1 *)(unaff_EDI + 0x140) = 0xff;
  return;
}

