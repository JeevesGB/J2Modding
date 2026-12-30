// FUN_009a6e56 at 009a6e56

void FUN_009a6e56(undefined8 *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      uVar1 = *(undefined4 *)(param_2 + uVar3 * 8);
      uVar2 = *(undefined4 *)(param_2 + 4 + uVar3 * 8);
      uVar4 = FUN_009a6bd7(*(undefined4 *)param_1,*(undefined4 *)((int)param_1 + 4),uVar1,uVar2,
                           uVar1,uVar2);
      *param_1 = uVar4;
      uVar4 = FUN_009a6aba(*(undefined4 *)(param_1 + 1),*(undefined4 *)((int)param_1 + 0xc),0,0);
      param_1[1] = uVar4;
      uVar3 = uVar3 + 1;
      param_1 = param_1 + 2;
    } while (uVar3 < param_3);
  }
  return;
}

