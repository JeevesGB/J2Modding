// FUN_0093884c at 0093884c

undefined4 FUN_0093884c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00937f8a(param_1,DAT_00ab6110);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    *(undefined4 *)(iVar1 + 0xc) = param_2;
    uVar2 = 0;
  }
  return uVar2;
}

