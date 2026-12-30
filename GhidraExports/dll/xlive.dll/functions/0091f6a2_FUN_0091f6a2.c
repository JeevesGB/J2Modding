// FUN_0091f6a2 at 0091f6a2

undefined4 __thiscall
FUN_0091f6a2(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7)

{
  undefined4 uVar1;
  
  if (param_2 < 5) {
    if (param_7 == 0) {
      uVar1 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x68))
                        (*(int **)(param_1 + 0x14c),*(undefined4 *)(&DAT_00454400 + param_2 * 4),
                         param_3);
    }
    else {
      uVar1 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x6c))
                        (*(int **)(param_1 + 0x14c),*(undefined4 *)(&DAT_00454400 + param_2 * 4),0,
                         param_5,param_3,param_7,0x65,param_4,param_6);
    }
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

