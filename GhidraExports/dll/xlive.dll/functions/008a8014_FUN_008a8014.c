// FUN_008a8014 at 008a8014

int FUN_008a8014(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined1 param_4,
                undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00543191(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    *(undefined1 *)(puVar1 + 1) = param_4;
    *puVar1 = param_1;
    puVar1[2] = param_3;
    *param_3 = param_2;
    iVar2 = FUN_008a39e0(param_1,L"1426_CreditCardInfo.xur",puVar1,param_5);
    if (iVar2 < 0) {
      FUN_005431b5(puVar1);
    }
  }
  return iVar2;
}

