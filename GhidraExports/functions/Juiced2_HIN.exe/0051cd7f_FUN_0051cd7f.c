// FUN_0051cd7f at 0051cd7f

void FUN_0051cd7f(void)

{
  int *piVar1;
  
  FUN_004167e2(*(int *)(DAT_007a08e8 + 0x3c8),"VP_CONFIG_FULL");
  FUN_0051c90b(1);
  FUN_004f6235(DAT_007992a4,0);
  FUN_00415508();
  piVar1 = (int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x658);
  if (*piVar1 != 1) {
    *piVar1 = 1;
  }
  FUN_0051cf54("DRS_Approach",1);
  return;
}

