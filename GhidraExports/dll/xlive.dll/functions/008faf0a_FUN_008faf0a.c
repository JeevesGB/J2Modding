// FUN_008faf0a at 008faf0a

void __thiscall FUN_008faf0a(int param_1,undefined4 param_2,byte *param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  
  param_3[2] = 6;
  if (((*param_3 & 4) != 0) && (FUN_008f73e1(), *(int *)(param_3 + 0x130) != 0)) {
    FUN_00901e45(param_3);
  }
  if (*(int *)(param_3 + 0x2c) == 0) {
    if (param_4 != 0) {
      FUN_008f8718(param_2,param_3,0x5301,0,0,0,0);
    }
  }
  else {
    do {
      uVar1 = FUN_008fd717();
      if (param_5 != 0) {
        FUN_008fe4f9();
      }
      FUN_008faddb(param_2,uVar1,0);
    } while (*(int *)(param_3 + 0x2c) != 0);
  }
  *(int *)(param_1 + 0x434) = *(int *)(param_1 + 0x434) + 1;
  return;
}

