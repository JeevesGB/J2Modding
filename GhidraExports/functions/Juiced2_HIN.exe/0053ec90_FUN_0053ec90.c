// FUN_0053ec90 at 0053ec90

void __fastcall
FUN_0053ec90(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4,
            undefined *param_5)

{
  undefined4 *puVar1;
  
  if (0x80 < (int)((int)param_2 - (int)param_1 & 0xfffffff8U)) {
    while (param_4 != 0) {
      param_4 = param_4 + -1;
      puVar1 = FUN_0053ed30(param_1,param_5);
      puVar1 = FUN_0053edc0(param_1,param_5,*puVar1,puVar1[1]);
      FUN_0053ec90(puVar1,param_2,0,param_4,param_5);
      param_2 = puVar1;
      if ((int)((int)puVar1 - (int)param_1 & 0xfffffff8U) < 0x81) {
        return;
      }
    }
    FUN_0053ee90(param_2,param_2,param_5);
  }
  return;
}

