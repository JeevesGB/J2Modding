// FUN_004efeee at 004efeee

undefined4 FUN_004efeee(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  void *this;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_8;
  
  iVar1 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  *(undefined2 *)(*(int *)(iVar1 + 0x2a8) + 0x2570) = (undefined2)param_3;
  FUN_004e13b6();
  FUN_0042b359();
  FUN_00479150(this,*(int *)(iVar1 + 0x214),&local_8);
  FUN_0040c332(&local_8);
  FUN_00499328();
  *(int *)(param_1 + 0x10) = param_3;
  FUN_00459806();
  if (param_3 == 0) {
    FUN_0045c249();
  }
  else {
    iVar4 = FUN_0046d16e();
    if (iVar4 == 0) {
      FUN_0045c249();
    }
    if (0 < param_3) {
      iVar4 = FUN_004683e0((void *)(param_3 + -1),*(int *)(DAT_007a08e8 + 0x84));
      iVar4 = *(int *)(iVar4 + 0xc);
      goto LAB_004eff6e;
    }
  }
  iVar4 = 0;
LAB_004eff6e:
  FUN_0051a14a(iVar4);
  param_3 = 0x1a8;
  do {
    puVar2 = (undefined4 *)(*(int *)(*(int *)(*(int *)(iVar1 + 0x214) + param_3) + 4) + 0x2c);
    puVar3 = puVar2;
    for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_005b64f0();
    param_3 = param_3 + 4;
  } while (param_3 < 0x1b8);
  FUN_004cedfb();
  return 1;
}

