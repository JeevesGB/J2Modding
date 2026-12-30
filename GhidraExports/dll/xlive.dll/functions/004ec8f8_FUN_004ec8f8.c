// FUN_004ec8f8 at 004ec8f8

undefined4 FUN_004ec8f8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004ec4db(param_1,&param_1);
  if (iVar1 == 0) {
    uVar2 = 0x80070002;
  }
  else {
    uVar2 = FUN_004ed5aa(param_2,param_3);
  }
  return uVar2;
}

