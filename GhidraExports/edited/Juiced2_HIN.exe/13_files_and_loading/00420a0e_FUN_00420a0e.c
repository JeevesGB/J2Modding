// FUN_00420a0e at 00420a0e

void FUN_00420a0e(undefined4 *param_1)

{
  undefined4 *puVar1;
  int unaff_ESI;
  uint local_c;
  
  FUN_0045ebcb();
  local_c = 0;
  if (*(char *)(unaff_ESI + 0xaf4) != '\0') {
    puVar1 = (undefined4 *)(unaff_ESI + 0xb1c);
    do {
      FUN_0046b8e6(puVar1,param_1);
      FUN_0045eb8b();
      local_c = local_c + 1;
      puVar1 = puVar1 + 0x972;
    } while (local_c < *(byte *)(unaff_ESI + 0xaf4));
  }
  FUN_0042a40b();
  return;
}

