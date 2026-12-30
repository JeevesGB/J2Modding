// FUN_0091d6cc at 0091d6cc

uint FUN_0091d6cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = FUN_0091d604(param_1,param_2,param_3,param_4,param_5,param_6);
  if (((((char)uVar3 == '\0') &&
       (uVar3 = FUN_0091d604(param_1,param_2,param_3,param_4,param_7,param_8), (char)uVar3 == '\0'))
      && (uVar3 = FUN_0091d604(param_5,param_6,param_7,param_8,param_1,param_2), (char)uVar3 == '\0'
         )) && (uVar3 = FUN_0091d604(param_5,param_6,param_7,param_8,param_3,param_4),
               (char)uVar3 == '\0')) {
    cVar1 = FUN_0091d57e(param_1,param_2,param_3,param_4,param_5,param_6);
    cVar2 = FUN_0091d57e(param_1,param_2,param_3,param_4,param_7,param_8);
    if ((char)('\x01' - (cVar1 != '\0')) != (char)('\x01' - (cVar2 != '\0'))) {
      cVar1 = FUN_0091d57e(param_5,param_6,param_7,param_8,param_1,param_2);
      cVar2 = FUN_0091d57e(param_5,param_6,param_7,param_8,param_3,param_4);
      if ((char)('\x01' - (cVar1 != '\0')) != (char)('\x01' - (cVar2 != '\0'))) {
        return 1;
      }
    }
    return 0;
  }
  return uVar3 & 0xffffff00;
}

