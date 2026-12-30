// FUN_0047f25b at 0047f25b

void FUN_0047f25b(void)

{
  char *pcVar1;
  
  pcVar1 = FUN_0042b375((undefined4 *)(DAT_007a5fe0 + 4),(undefined4 *)(DAT_007a5fe0 + 8),
                        (undefined4 *)(DAT_007a5fe0 + 0xc));
  FUN_0040c61c((int *)(pcVar1 + 0x14));
  if (pcVar1 != (char *)0x0) {
    FUN_0056e3b0((int)pcVar1);
  }
  DAT_007a5fe4 = DAT_007a5fe4 + -1;
  return;
}

