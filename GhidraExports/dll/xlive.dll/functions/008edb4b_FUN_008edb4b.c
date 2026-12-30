// FUN_008edb4b at 008edb4b

undefined4 __thiscall
FUN_008edb4b(int param_1,int param_2,uint param_3,undefined4 *param_4,uint param_5)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0x276d;
  }
  if (param_3 < 0x138d) {
    if (param_3 == 0x138c) {
      if ((param_2 == 2) && (0x13 < param_5)) {
        if ((*(int *)(param_1 + 0xa68) == 0) && (*(int *)(param_1 + 0xa6c) == 0)) {
          return 0x271d;
        }
        uVar1 = FUN_008f74ea(2,param_4);
        return uVar1;
      }
    }
    else if (((param_3 != 0) && (5 < param_3)) && (param_3 == 10)) {
      return 0x271d;
    }
  }
  else if (param_3 == 0x138d) {
    if ((param_2 == 2) && (0xf < param_5)) {
      if ((*(int *)(param_1 + 0xa68) == 0) && (*(int *)(param_1 + 0xa6c) == 0)) {
        return 0x271d;
      }
      uVar1 = FUN_008f332c(2,param_4);
      return uVar1;
    }
  }
  else if (((param_3 == 0x138e) && (param_2 == 2)) && (param_5 == 4)) {
    FUN_008f8f22(*param_4);
    return 0;
  }
  return 0x2726;
}

