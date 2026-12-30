// FUN_0094d9ae at 0094d9ae

void __thiscall FUN_0094d9ae(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  HKL pHVar4;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar2 = *(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0x98);
    piVar1 = (int *)(param_1 + 0x90);
    if (iVar2 < *piVar1) {
      *piVar1 = iVar2;
    }
    if (*piVar1 < 0) {
      *piVar1 = 0;
    }
    iVar2 = FUN_0094d4f1(*(undefined4 *)(param_1 + 0xa4),&local_8,&local_c);
    if ((iVar2 == 0) && (param_2 != 0)) {
      if ((*(byte *)(param_1 + 0x28) & 2) == 0) {
        FUN_0094d950(*(undefined4 *)(param_1 + 0xa4));
      }
      else {
        uVar3 = FUN_0094b770(*(undefined4 *)(param_1 + 0xa4),0);
        FUN_0094b811(uVar3);
      }
      iVar2 = FUN_0094d4f1(*(undefined4 *)(param_1 + 0xa4),&local_8,&local_c);
    }
    pHVar4 = GetKeyboardLayout(0);
    if ((iVar2 == 0) || ((((uint)pHVar4 & 0x3ff) == 0x12 && (*(int *)(param_1 + 200) != 0)))) {
      FUN_0094b8bd(0);
    }
    else {
      FUN_0094b8bd(1);
      local_18 = (float)local_8;
      local_14 = (float)local_c;
      local_10 = 0.0;
      if (*(int *)(param_1 + 0x48) != 0) {
        FUN_00938eed(*(int *)(param_1 + 0x48),&local_24);
        local_18 = local_24 + local_18;
        local_14 = local_20 + local_14;
        local_10 = local_1c + local_10;
      }
      FUN_00938f19(*(undefined4 *)(param_1 + 0x2c),&local_18);
    }
    FUN_0094d71a();
  }
  return;
}

