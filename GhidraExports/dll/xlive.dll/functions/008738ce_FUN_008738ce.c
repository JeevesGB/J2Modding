// FUN_008738ce at 008738ce

undefined4 FUN_008738ce(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_c [8];
  
  uVar2 = FUN_00872bb0(local_c);
  cVar1 = FUN_008712bf(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_00872bca(local_c);
    cVar1 = FUN_008712bf(uVar2);
    if (cVar1 != '\0') {
      FUN_0087273e();
      FUN_00872bb0(param_1);
      return param_1;
    }
  }
  cVar1 = FUN_008712bf(&stack0x00000010);
  while (cVar1 == '\0') {
    FUN_00871396();
    FUN_0087362a(local_c,param_2,param_3);
    cVar1 = FUN_008712bf(&stack0x00000010);
  }
  FUN_00872be2(param_1,param_2,param_3);
  return param_1;
}

