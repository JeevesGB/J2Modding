// FUN_008c1894 at 008c1894

int __thiscall FUN_008c1894(int param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  wchar_t *pwVar5;
  
  iVar2 = FUN_00938c63(*(undefined4 *)(param_1 + 0x10));
  if (iVar2 == 0) {
    *param_3 = 1;
    return 0;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *param_3 = 1;
    param_3 = (undefined4 *)FUN_00889e93(*(undefined4 *)(param_1 + 0x10));
    iVar2 = FUN_008bc104(*(undefined4 *)(param_1 + 0x10),param_3);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_008d47c7(param_3);
    iVar2 = FUN_008c0a3d(&param_3);
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = FUN_0094b454();
    if (iVar3 == 0) {
      FUN_008bd95f(iVar2,param_3,0);
    }
    if (*(int *)(DAT_00a7b3a0 + 0x260) == 1) {
      uVar4 = FUN_0093ad3d(*(undefined4 *)(param_1 + 4));
      uVar1 = *(undefined1 *)(DAT_00a7b3a0 + 0x22c);
      FUN_0093accb(uVar4,uVar1);
      FUN_008c09b9(uVar1);
    }
    FUN_008bd3bf(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x10),param_3);
    pwVar5 = L"status.xur";
    if (*(int *)(iVar2 + 0x2b4) != 0) {
      pwVar5 = L"PassportSignIn.xur";
    }
  }
  else {
    if (param_2 == *(int *)(param_1 + 0x14)) {
      iVar2 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
      if (iVar2 == 0) {
        iVar2 = FUN_008bda64(0xfd);
        if (iVar2 != -0x7ff8fffe) {
          return 0;
        }
        if (*(int *)(DAT_00a7b3a0 + 0x260) != 1) {
          return 0;
        }
        *param_3 = 1;
        FUN_008bd23f(0x3e3);
        return 0;
      }
      *param_3 = 1;
      iVar2 = FUN_0093c616(*(undefined4 *)(param_1 + 4),iVar2,0xfd);
      goto LAB_008c19b9;
    }
    if (param_2 != *(int *)(param_1 + 8)) {
      return 0;
    }
    *param_3 = 1;
    iVar2 = FUN_008c174e();
    if (iVar2 != 0) {
      return -0x7ff8ffa9;
    }
    pwVar5 = L"PassportSignIn.xur";
  }
  iVar2 = FUN_008c0b07(param_1 + 4,pwVar5);
LAB_008c19b9:
  if (-1 < iVar2) {
    return 0;
  }
  return iVar2;
}

