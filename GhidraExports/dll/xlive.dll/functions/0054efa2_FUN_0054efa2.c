// FUN_0054efa2 at 0054efa2

undefined4
FUN_0054efa2(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  if (param_3 == 0x134) {
    uVar1 = FUN_0054ef51(param_1,*(undefined4 *)(param_2 + 4),param_2 + 0x108,param_2 + 8,param_4,
                         param_5,param_6,param_7);
  }
  else if (param_3 == 0x1f8) {
    uVar1 = FUN_0054e960(*(undefined4 *)(param_2 + 0x138),*(undefined4 *)(param_2 + 0x13c),
                         *(undefined4 *)(param_2 + 0x140),*(undefined4 *)(param_2 + 4),
                         param_2 + 0x108,param_2 + 8,param_4,param_5,param_6,param_7);
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

