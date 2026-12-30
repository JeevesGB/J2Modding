// FUN_008bb4a8 at 008bb4a8

int FUN_008bb4a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined1 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00543191(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    *puVar1 = param_2;
    puVar1[1] = param_3;
    puVar1[2] = param_4;
    *(undefined1 *)(puVar1 + 3) = param_5;
    iVar2 = FUN_008a39e0(param_1,L"14XX_PostalDataListScene.xur",puVar1,0);
    if (iVar2 < 0) {
      FUN_005431b5(puVar1);
    }
  }
  return iVar2;
}

