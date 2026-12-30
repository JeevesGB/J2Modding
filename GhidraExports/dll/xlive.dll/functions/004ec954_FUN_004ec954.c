// FUN_004ec954 at 004ec954

undefined4 FUN_004ec954(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004ec4db(param_1,&param_1);
  if (iVar1 == 0) {
    uVar2 = 0x80070002;
  }
  else {
    uVar2 = FUN_004ecb63(param_2,param_3);
  }
  return uVar2;
}

