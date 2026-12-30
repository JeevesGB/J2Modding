// FUN_008c1840 at 008c1840

undefined4 __thiscall FUN_008c1840(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    *param_3 = 0;
  }
  else {
    if (*param_2 == 0) {
      *param_3 = 1;
      FUN_0086c817(0,0,0,&DAT_00402c3c);
      uVar1 = FUN_008c0b07(param_1 + 4,L"PassportSignIn.xur");
      goto LAB_008c188b;
    }
    *param_3 = 0;
  }
  uVar1 = 0;
LAB_008c188b:
  *(undefined4 *)(param_1 + 0xc) = 0;
  return uVar1;
}

