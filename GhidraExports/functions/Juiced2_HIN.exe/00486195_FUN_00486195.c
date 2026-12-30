// FUN_00486195 at 00486195

undefined4 FUN_00486195(void)

{
  int *piVar1;
  int extraout_EDX;
  
  piVar1 = (int *)FUN_00409b80();
  if ((((*piVar1 != 0) && (*(int *)(*piVar1 + 0x30) == *(int *)(extraout_EDX + 0x14))) &&
      (*(int *)(*(int *)(extraout_EDX + 0x14) + 0x98) == 1)) &&
     (*(int *)(extraout_EDX + 0x26c) == 3)) {
    return 1;
  }
  return 0;
}

