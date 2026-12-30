// FUN_009c9ced at 009c9ced

undefined4
FUN_009c9ced(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *local_8;
  
  local_8 = (char *)0x0;
  FUN_009c97b0(&local_8,param_1);
  pcVar2 = local_8;
  if (local_8 == (char *)0x0) {
    uVar4 = 0x8007000e;
  }
  else {
    *param_4 = param_3;
    pcVar3 = local_8;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    uVar4 = FUN_009c9a0e(local_8,(int)pcVar3 - (int)(local_8 + 1),param_2,param_4);
    FUN_005431b5(pcVar2);
  }
  return uVar4;
}

