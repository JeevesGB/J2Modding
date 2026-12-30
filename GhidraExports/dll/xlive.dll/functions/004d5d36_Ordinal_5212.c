// Ordinal_5212 at 004d5d36

undefined4
Ordinal_5212(undefined4 param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6,
            int param_7,uint param_8,uint *param_9,uint *param_10,undefined4 param_11,
            undefined4 param_12)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* 0xd5d36  5212   */
  iVar2 = FUN_005388b3(2);
  if (iVar2 < 0) {
    return 0x15;
  }
  iVar2 = FUN_00538809(param_1,0,0);
  if ((((iVar2 != 0) && ((param_2 & 0xfffffffe) == 0)) && (param_3 != 0)) && (param_4 != 0)) {
    if (param_5 == 0) {
      if (param_6 != 0) {
        return 0x57;
      }
    }
    else if (param_6 == 0) {
      return 0x57;
    }
    if (((((param_6 < 0x9001) && (param_7 != 0)) && ((param_8 != 0 && (param_8 < 0x65)))) &&
        ((param_9 == (uint *)0x0 ||
         (((uVar1 = *param_9, uVar1 != 0 && (uVar1 < 7)) &&
          (((uVar1 != 5 && (uVar1 != 6)) || ((short)param_9[1] != 0)))))))) &&
       ((param_10 == (uint *)0x0 ||
        (((uVar1 = *param_10, uVar1 != 0 && (uVar1 < 7)) &&
         (((uVar1 != 5 && (uVar1 != 6)) || ((short)param_10[1] != 0)))))))) {
      uVar3 = FUN_0053b13e(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           param_10,param_11,param_12);
      return uVar3;
    }
  }
  return 0x57;
}

