// FUN_0040b2ba at 0040b2ba

void FUN_0040b2ba(int param_1,int param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_0040b38e(param_1,param_2);
  piVar1 = (int *)(param_1 + param_2 * 4);
  (**(code **)(**(int **)(*piVar1 + 8) + 0x54))();
  FUN_00570730(extraout_ECX,local_10c,"[[[[[[[[[[[[[[[[ UnCaching world \'%s\'\n");
  FUN_004320d2();
  if (*(int *)(*(int *)(*piVar1 + 8) + 0x10) != 0) {
    FUN_00688550();
  }
  if (*(int *)(*(int *)(*piVar1 + 8) + 0x14) != 0) {
    FUN_00626b90();
  }
  FUN_0042a213();
  *(undefined4 *)(param_1 + 0x10 + param_2 * 4) = 0;
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

