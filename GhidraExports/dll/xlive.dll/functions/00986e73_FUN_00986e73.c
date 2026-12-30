// FUN_00986e73 at 00986e73

undefined4 FUN_00986e73(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  *(undefined4 *)param_1[1] = 0;
  iVar1 = FUN_0098c1db(*param_1);
  if (iVar1 == 0) {
    uVar2 = 0x80070490;
  }
  else {
    iVar1 = FUN_0098d224(0x80);
    if (iVar1 != 0) {
      *(undefined4 *)param_1[1] = 1;
    }
    FUN_0098e5a1();
  }
  return uVar2;
}

