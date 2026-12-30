// FUN_00988e5b at 00988e5b

undefined4 FUN_00988e5b(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 unaff_ESI;
  undefined4 uVar3;
  undefined1 local_2c [20];
  undefined4 local_18;
  
  FUN_00971f50();
  FUN_00988a5b(local_18);
  iVar2 = FUN_00987a26(param_1);
  if (iVar2 == 0) {
    iVar2 = FUN_00988d10(local_2c);
    if (iVar2 == 0) {
      cVar1 = FUN_00988ed1(param_2,param_3);
      uVar3 = 0;
      if (cVar1 != '\0') {
        uVar3 = 1;
      }
      goto LAB_00988eb9;
    }
  }
  uVar3 = 0;
LAB_00988eb9:
  FUN_00987ff2();
  FUN_00971cf0(unaff_ESI);
  return uVar3;
}

