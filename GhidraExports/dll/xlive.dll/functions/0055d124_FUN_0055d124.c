// FUN_0055d124 at 0055d124

undefined4 FUN_0055d124(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00543191(0x50);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_0055cdf9();
  }
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0xe;
  }
  else {
    puVar2[0x10] = param_1;
    puVar2[0x11] = param_2;
    puVar2[0x12] = param_3;
    *puVar2 = 2;
    uVar3 = FUN_0055d0e3(puVar2);
  }
  return uVar3;
}

