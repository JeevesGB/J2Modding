// FUN_005d1ab0 at 005d1ab0

void FUN_005d1ab0(void)

{
  char *pcVar1;
  
  pcVar1 = FUN_0042b375((undefined4 *)(DAT_007ae834 + 4),(undefined4 *)(DAT_007ae834 + 8),
                        (undefined4 *)(DAT_007ae834 + 0xc));
  FUN_00692090();
  if (pcVar1 != (char *)0x0) {
    FUN_0056e3b0((int)pcVar1);
  }
  DAT_007ae838 = DAT_007ae838 + -1;
  return;
}

