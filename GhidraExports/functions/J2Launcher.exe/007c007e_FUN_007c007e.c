// FUN_007c007e at 007c007e

void __fastcall FUN_007c007e(undefined4 *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined *puVar1;
  
  for (; param_4 != (undefined4 *)0x0; param_4 = (undefined4 *)param_4[3]) {
    *param_1 = *param_4;
    param_1 = param_1 + 1;
  }
  if (0 < param_2) {
    puVar1 = &DAT_00c8ac80;
    do {
      if ((puVar1 == &DAT_00c8ac80) || ((*(uint *)(puVar1 + 0xc) & param_3) == 0)) {
        *param_1 = puVar1;
        param_1 = param_1 + 1;
      }
      puVar1 = puVar1 + 0x28;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  *param_1 = 0;
  return;
}

