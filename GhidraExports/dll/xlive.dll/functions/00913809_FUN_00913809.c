// FUN_00913809 at 00913809

undefined4 FUN_00913809(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00936e15(0x58);
  if (iVar1 == 0) {
    puVar2 = (uint *)0x0;
  }
  else {
    puVar2 = (uint *)FUN_00910b4a();
  }
  if (puVar2 == (uint *)0x0) {
    uVar3 = 0x8007000e;
  }
  else {
    *puVar2 = *puVar2 | 0x80;
    FUN_009125a4(puVar2);
    uVar3 = FUN_009132f3(param_1,param_2);
  }
  return uVar3;
}

