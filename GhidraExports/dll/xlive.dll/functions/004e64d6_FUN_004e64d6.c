// FUN_004e64d6 at 004e64d6

int __thiscall
FUN_004e64d6(int *param_1,uint param_2,int param_3,uint param_4,uint param_5,uint *param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = param_2;
  if ((((param_2 == 0) || (param_3 == 0)) || (param_4 == 0)) ||
     ((param_5 == 0 || (param_6 == (uint *)0x0)))) {
    iVar3 = -0x7ff8ffa9;
  }
  else if (param_1[5] == 0) {
    iVar3 = -0x7fff0001;
  }
  else {
    uVar4 = param_5;
    if (200 < param_5) {
      uVar4 = 200;
    }
    FUN_004e4be6(uVar4,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),&param_2);
    if (param_4 < param_2) {
      iVar3 = -0x7ff8ff86;
    }
    else {
      if ((param_1[3] == 0) && (iVar3 = FUN_004e4c82(uVar2), iVar3 < 0)) {
        return iVar3;
      }
      uVar1 = param_1[3];
      if (uVar1 == 0) {
        *param_6 = 0;
        iVar3 = -0x7ff8ffee;
      }
      else {
        if (uVar1 < uVar4) {
          uVar4 = uVar1;
        }
        iVar3 = FUN_004e6363(param_1[2] * 0xb80 + *param_1,*(undefined4 *)(uVar2 + 4),
                             *(undefined4 *)(uVar2 + 8),param_4);
        if (-1 < iVar3) {
          param_1[2] = param_1[2] + uVar4;
          param_1[3] = param_1[3] - uVar4;
          *param_6 = uVar4;
        }
      }
    }
  }
  return iVar3;
}

