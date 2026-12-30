// FUN_008d7c1a at 008d7c1a

undefined4 FUN_008d7c1a(undefined1 *param_1,uint param_2,undefined1 *param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  
  if (param_4 < 0xb) {
    uVar1 = 5;
  }
  else if (param_4 - 0xb < param_2) {
    uVar1 = 1;
  }
  else if (param_1 == param_3) {
    uVar1 = 3;
  }
  else {
    *param_3 = 0;
    iVar2 = (param_4 - param_2) + -3;
    param_3[1] = 2;
    pcVar3 = param_3 + 2;
    FUN_004d3ac5(pcVar3,iVar2);
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      while (*pcVar3 == '\0') {
        FUN_004d3ac5(pcVar3,1);
      }
      pcVar3 = pcVar3 + 1;
    }
    *pcVar3 = '\0';
    memcpy_s(pcVar3 + 1,param_2,param_1,param_2);
    uVar1 = 0;
  }
  return uVar1;
}

