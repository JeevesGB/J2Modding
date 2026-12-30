// FUN_009389bf at 009389bf

undefined4 FUN_009389bf(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    iVar2 = FUN_00937f8a(param_1,DAT_00ab6144);
    if (iVar2 == 0) {
      uVar1 = 0x80300016;
    }
    else {
      *param_2 = *(undefined4 *)(iVar2 + 4);
      uVar1 = 0;
    }
  }
  return uVar1;
}

