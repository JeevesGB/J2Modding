// FUN_008b17e1 at 008b17e1

int FUN_008b17e1(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00543191(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    *puVar1 = param_5;
    puVar1[1] = *param_2;
    puVar1[2] = param_2[1];
    puVar1[3] = param_2[2];
    puVar1[4] = param_2[3];
    puVar1[5] = *param_3;
    puVar1[6] = param_3[1];
    puVar1[7] = param_3[2];
    puVar1[8] = param_3[3];
    puVar1[9] = param_4;
    iVar2 = FUN_008a39e0(param_1,L"1434_CodeConfirmationContent.xur",puVar1,0);
    if (iVar2 < 0) {
      FUN_005431b5(puVar1);
    }
  }
  return iVar2;
}

