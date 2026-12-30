// FUN_006a0650 at 006a0650

/* WARNING: Removing unreachable block (ram,0x006a067f) */

undefined8 FUN_006a0650(void)

{
  int iVar1;
  
  iVar1 = cpuid_basic_info(0);
  return CONCAT44(*(undefined4 *)(iVar1 + 8),1);
}

