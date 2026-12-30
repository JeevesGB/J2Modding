// FUN_00989c72 at 00989c72

undefined4 FUN_00989c72(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0098c1db(*param_1);
  if (iVar1 == 0) {
    uVar2 = 0x80070490;
  }
  else {
    uVar2 = FUN_0098e447(param_1[1],0);
    FUN_0098e5a1();
  }
  return uVar2;
}

