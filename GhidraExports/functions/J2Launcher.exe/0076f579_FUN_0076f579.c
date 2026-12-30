// FUN_0076f579 at 0076f579

void FUN_0076f579(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = param_5;
  puVar3 = param_2;
  if (param_3 < param_5) {
    param_5 = param_3;
    param_2 = param_4;
    param_3 = iVar1;
    param_4 = puVar3;
  }
  puVar3 = (undefined4 *)(param_1 + param_3 * 4);
  if (param_5 < 1) {
    FUN_0098a1b4(param_1,param_2,param_3,0);
  }
  else {
    uVar2 = FUN_0098a1b4(param_1,param_2,param_3,*param_4);
    param_5 = param_5 + -1;
    *puVar3 = uVar2;
    if (0 < param_5) {
      puVar3 = puVar3 + 2;
      param_1 = param_1 + 8;
      param_4 = param_4 + 2;
      do {
        uVar2 = FUN_0098a000(param_1 + -4,param_2,param_3,param_4[-1]);
        puVar3[-1] = uVar2;
        if (param_5 + -1 < 1) {
          return;
        }
        uVar2 = FUN_0098a000(param_1,param_2,param_3,*param_4);
        *puVar3 = uVar2;
        if (param_5 + -2 < 1) {
          return;
        }
        uVar2 = FUN_0098a000(param_1 + 4,param_2,param_3,param_4[1]);
        puVar3[1] = uVar2;
        if (param_5 + -3 < 1) {
          return;
        }
        uVar2 = FUN_0098a000(param_1 + 8,param_2,param_3,param_4[2]);
        puVar3[2] = uVar2;
        puVar3 = puVar3 + 4;
        param_1 = param_1 + 0x10;
        param_4 = param_4 + 4;
        param_5 = param_5 + -4;
      } while (0 < param_5);
    }
  }
  return;
}

