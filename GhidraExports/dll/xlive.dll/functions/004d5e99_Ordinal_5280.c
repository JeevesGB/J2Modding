// Ordinal_5280 at 004d5e99

int Ordinal_5280(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,uint param_5,
                uint param_6,uint param_7,undefined4 param_8,undefined4 param_9)

{
  byte bVar1;
  int iVar2;
  
                    /* 0xd5e99  5280   */
  iVar2 = FUN_005388b3(1);
  if (iVar2 < 0) {
    iVar2 = 0x15;
  }
  else {
    iVar2 = FUN_00538809(param_2,0,1);
    if (iVar2 == 0) {
      iVar2 = 0x57;
    }
    else {
      bVar1 = (byte)(param_4 >> 0x10);
      if (((((param_3 == 0) && (param_4 == 0)) ||
           (((param_4 & 0xffff0000) == 0x90000 &&
            (((bVar1 & 0xf) != 9 || ((param_4 >> 0x10 & 0xc0) == 0)))))) && (param_7 < 0xc9)) &&
         (param_6 < 200)) {
        if ((param_5 != 0) && ((param_5 == 0xffffffff || ((param_5 & 0xffffffd8) == 0)))) {
          iVar2 = FUN_00542fb7(param_1);
          if (iVar2 != 0) {
            return iVar2;
          }
          if (((bVar1 & 0xf) != 9) || ((param_4 >> 0x10 & 0xc0) == 0)) {
            iVar2 = FUN_00542991(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 param_9);
            return iVar2;
          }
        }
        iVar2 = 0x57;
      }
      else {
        iVar2 = 0x57;
      }
    }
  }
  return iVar2;
}

