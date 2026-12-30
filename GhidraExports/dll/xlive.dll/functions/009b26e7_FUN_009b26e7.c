// FUN_009b26e7 at 009b26e7

void __thiscall FUN_009b26e7(int param_1,undefined4 param_2)

{
  uint *puVar1;
  
  *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) & 0xbf;
  puVar1 = (uint *)(param_1 + 0x364);
  *puVar1 = *puVar1 & 0xfffffeff;
  if ((char)*puVar1 < '\0') {
    *puVar1 = *puVar1 & 0xffffff7f;
    FUN_009b7ea6(10000,param_2);
  }
  return;
}

