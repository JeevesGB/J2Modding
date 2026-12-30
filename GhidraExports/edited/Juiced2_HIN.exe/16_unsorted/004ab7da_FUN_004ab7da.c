// FUN_004ab7da at 004ab7da

/* WARNING: Removing unreachable block (ram,0x004ab842) */
/* WARNING: Removing unreachable block (ram,0x004ab835) */
/* WARNING: Removing unreachable block (ram,0x004ab852) */
/* WARNING: Removing unreachable block (ram,0x004ab85b) */

undefined4 FUN_004ab7da(void)

{
  int in_EAX;
  uint uVar1;
  undefined4 local_8;
  
  uVar1 = 0;
  if (*(int *)(in_EAX + 0x7c) - *(int *)(in_EAX + 0x78) >> 2 != 0) {
    do {
      local_8 = *(undefined4 *)(*(int *)(in_EAX + 0x78) + uVar1 * 4);
      FUN_0042a6cb(&local_8);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(in_EAX + 0x7c) - *(int *)(in_EAX + 0x78) >> 2));
  }
  return 0;
}

