// FUN_00643c30 at 00643c30

void FUN_00643c30(void)

{
  char *pcVar1;
  
  pcVar1 = FUN_0042b375((undefined4 *)(DAT_007b5aec + 4),(undefined4 *)(DAT_007b5aec + 8),
                        (undefined4 *)(DAT_007b5aec + 0xc));
  if (*(int *)(pcVar1 + 0x14) != 0) {
    FUN_0056f130();
    pcVar1[0x14] = '\0';
    pcVar1[0x15] = '\0';
    pcVar1[0x16] = '\0';
    pcVar1[0x17] = '\0';
  }
  if (pcVar1 != (char *)0x0) {
    FUN_0056e3b0((int)pcVar1);
  }
  DAT_007b5af0 = DAT_007b5af0 + -1;
  return;
}

