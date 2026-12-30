// FUN_00af0e5a at 00af0e5a

void __fastcall FUN_00af0e5a(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  
  if (0 < (int)param_1) {
    for (uVar1 = param_1 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_2 = 0;
      param_2 = param_2 + 1;
    }
    for (param_1 = param_1 & 3; param_1 != 0; param_1 = param_1 - 1) {
      *(undefined1 *)param_2 = 0;
      param_2 = (undefined4 *)((int)param_2 + 1);
    }
  }
  return;
}

