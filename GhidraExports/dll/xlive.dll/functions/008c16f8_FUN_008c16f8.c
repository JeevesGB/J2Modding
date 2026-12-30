// FUN_008c16f8 at 008c16f8

undefined4 FUN_008c16f8(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  
  *param_2 = 1;
  if (*(uint *)(DAT_00a7b3a0 + 0x554) < *param_1) {
    param_1[1] = 1;
  }
  else {
    iVar1 = FUN_008bd2ac(*param_1);
    param_1[1] = *(uint *)(iVar1 + 0x2b0);
  }
  return 0;
}

