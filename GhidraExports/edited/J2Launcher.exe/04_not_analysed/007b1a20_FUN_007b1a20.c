// FUN_007b1a20 at 007b1a20

undefined4 FUN_007b1a20(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    puVar1 = &DAT_00c10580;
  }
  else if (param_1 == 1) {
    puVar1 = &DAT_00c13aa8;
  }
  else {
    if (param_1 != 2) {
      return 0;
    }
    puVar1 = &LAB_00c18128;
  }
  FUN_0061e641(puVar1);
  FUN_0061e59f(s_temp_ani_00c7da08);
  uVar2 = FUN_0061e51a(0);
  return uVar2;
}

