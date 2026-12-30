// FUN_0091d99e at 0091d99e

undefined4 FUN_0091d99e(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_0091d885(param_1,param_2);
  if (((cVar1 != '\0') && (cVar1 = FUN_0091d885(param_2,param_1), cVar1 != '\0')) &&
     (cVar1 = FUN_0091d93e(param_1,param_2), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

