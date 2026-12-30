// FUN_005201ea at 005201ea

undefined4 * FUN_005201ea(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = param_1 + 1;
  iVar4 = 9;
  do {
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 4;
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  param_1[0x29] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  piVar2 = FUN_00571db0();
  iVar4 = FUN_00401063(0x140,0x10,0,0,piVar2);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00520d73();
  }
  *param_1 = uVar3;
  FUN_0045eb9e(param_1 + 0x29);
  return param_1;
}

