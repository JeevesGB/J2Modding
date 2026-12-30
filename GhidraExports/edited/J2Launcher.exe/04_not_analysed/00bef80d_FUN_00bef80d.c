// FUN_00bef80d at 00bef80d

undefined4 FUN_00bef80d(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_8;
  
  uVar4 = 0;
  iVar1 = FUN_0048ad15(0,0,&DAT_004032a5,param_1,0,0);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    iVar2 = (*(code *)0x497e2)(iVar1,10000);
    iVar3 = (*(code *)0x49c32)(iVar1,&local_8);
    if (((iVar3 != 0) && (iVar2 == 0)) && (local_8 == 1)) {
      uVar4 = 1;
    }
    (*(code *)0x1c949a)(iVar1);
  }
  return uVar4;
}

