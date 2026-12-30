// FUN_008b770f at 008b770f

int FUN_008b770f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00543191(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    *puVar1 = param_2;
    puVar1[1] = param_3;
    puVar1[2] = param_4;
    puVar1[3] = param_5;
    puVar1[4] = param_6;
    iVar2 = FUN_008a39e0(param_1,L"1427_BillAddressScene.xur",puVar1,0);
    if (iVar2 < 0) {
      FUN_005431b5(puVar1);
    }
  }
  return iVar2;
}

