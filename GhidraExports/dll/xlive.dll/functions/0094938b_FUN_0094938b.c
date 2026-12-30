// FUN_0094938b at 0094938b

void FUN_0094938b(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1;
  iVar2 = 0;
  *(undefined4 *)(param_1 + 4) = 2;
  *(int *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  if (param_6 != 0) {
    *(int *)(param_1 + 0x14) = param_2;
    *(undefined4 *)(param_1 + 0x18) = param_4;
  }
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = param_5;
  *(undefined4 *)(param_1 + 0x38) = 1;
  *(int *)(param_1 + 0x3c) = param_3 - param_2;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    param_1 = 0;
    do {
      FUN_00949243(*(int *)(iVar1 + 0x20) + param_1,param_2,param_3,param_4,param_5,param_6);
      param_1 = param_1 + 0x44;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar1 + 0x1c));
  }
  return;
}

