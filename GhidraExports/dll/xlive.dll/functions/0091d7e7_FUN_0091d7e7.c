// FUN_0091d7e7 at 0091d7e7

undefined1
FUN_0091d7e7(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  
  cVar1 = FUN_0091d6cc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((((cVar1 == '\0') &&
       (cVar1 = FUN_0091d629(param_1,param_2,param_3,param_4,param_5,param_6), cVar1 == '\0')) &&
      (cVar1 = FUN_0091d629(param_1,param_2,param_3,param_4,param_7,param_8), cVar1 == '\0')) &&
     ((cVar1 = FUN_0091d629(param_5,param_6,param_7,param_8,param_1,param_2), cVar1 == '\0' &&
      (cVar1 = FUN_0091d629(param_5,param_6,param_7,param_8,param_3,param_4), cVar1 == '\0')))) {
    return 0;
  }
  return 1;
}

