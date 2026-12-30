// FUN_004ee75e at 004ee75e

undefined4 FUN_004ee75e(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  if (param_1 == -1) {
    FUN_00479a86();
    FUN_004e996e();
  }
  else {
    FUN_00479b19(param_1);
  }
  iVar1 = *(int *)(iVar1 + 0x214);
  *(undefined4 *)(iVar1 + 0xb3c) = DAT_0078baf0;
  FUN_00476569(iVar1,-1,0);
  FUN_004cedfb();
  return 1;
}

