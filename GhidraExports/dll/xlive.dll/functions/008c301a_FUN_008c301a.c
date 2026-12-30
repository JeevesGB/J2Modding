// FUN_008c301a at 008c301a

int __thiscall FUN_008c301a(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  if (param_2 == *(int *)(param_1 + 0x3c)) {
    FUN_008d47c7(0xffffffff);
    FUN_008c0a71();
    iVar1 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
    if (iVar1 == 0) {
      iVar1 = FUN_008bda64(0xfd);
      if (iVar1 == -0x7ff8fffe) {
        iVar1 = 0;
        FUN_008bd23f(0x3e3);
      }
    }
    else {
      iVar1 = FUN_0093c616(*(undefined4 *)(param_1 + 4),iVar1,0xfd);
    }
  }
  else if (param_2 == *(int *)(param_1 + 0x38)) {
    uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x66);
    local_c = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x7d);
    local_8 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x56);
    uVar3 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x67);
    iVar1 = FUN_00501174(*(undefined4 *)(param_1 + 4),uVar2,uVar3,2,&local_c,0,0,2);
    if (-1 < iVar1) {
      *(undefined4 *)(param_1 + 0x1fc) = 3;
    }
  }
  else if (param_2 == *(int *)(param_1 + 0x24)) {
    iVar1 = FUN_008c11d3(*(int *)(param_1 + 0x24));
    if (iVar1 != 0) {
      return 0;
    }
    uVar2 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x30));
    iVar1 = FUN_009cee92(uVar2);
    if (iVar1 != 0) {
      FUN_008c1077(uVar2);
    }
    iVar1 = 0;
  }
  else {
    if (param_2 == *(int *)(param_1 + 0x28)) {
      iVar1 = FUN_008c11d3(*(int *)(param_1 + 0x28));
      if (iVar1 == 0) {
        uVar2 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x30));
        iVar1 = FUN_009cee92(uVar2);
        if (iVar1 != 0) {
          FUN_008c1020(uVar2);
        }
      }
    }
    else {
      if (param_2 != *(int *)(param_1 + 0x2c)) {
        if (param_2 != *(int *)(param_1 + 0x40)) {
          return 0;
        }
        iVar1 = FUN_008c29bc(0);
        goto LAB_008c31be;
      }
      iVar1 = FUN_008c11d3(*(int *)(param_1 + 0x2c));
      if ((iVar1 == 0) && (*(int *)(param_1 + 0x200) != 0)) {
        uVar4 = FUN_008c03e0();
        FUN_008c1f11(uVar4);
      }
    }
    iVar1 = FUN_008c1e58();
  }
LAB_008c31be:
  *param_3 = 1;
  return iVar1;
}

