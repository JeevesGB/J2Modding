// FUN_00658260 at 00658260

void FUN_00658260(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  uVar1 = DAT_007a0f80;
  if (DAT_007a0f80 != 0) {
    do {
      if (*(int *)((&DAT_0079ec58)[uVar2] + 0x80) != 0) {
        FUN_00657970(param_1);
        uVar1 = DAT_007a0f80;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  uVar2 = 0;
  if (uVar1 != 0) {
    do {
      if (*(int *)((&DAT_0079ec58)[uVar2] + 0x80) == 0) {
        FUN_00657970(param_1);
        uVar1 = DAT_007a0f80;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  FUN_00657800();
  return;
}

