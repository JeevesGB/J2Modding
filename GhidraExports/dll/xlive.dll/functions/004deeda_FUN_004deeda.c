// FUN_004deeda at 004deeda

undefined4 FUN_004deeda(int param_1)

{
  undefined4 uStack_8;
  
  if ((ABS((double)param_1 / 640.0) < 0.3) || (2.0 < ABS((double)param_1 / 640.0))) {
    uStack_8 = 100;
  }
  else {
    uStack_8 = 0x32;
  }
  return uStack_8;
}

