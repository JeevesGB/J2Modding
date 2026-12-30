// FUN_009693b0 at 009693b0

void __thiscall FUN_009693b0(int param_1,short *param_2)

{
  if ((param_2 != (short *)0x0) && (*param_2 == 0)) {
    FUN_00936e40(param_2);
    param_2 = (short *)0x0;
  }
  *(short **)(param_1 + 4) = param_2;
  return;
}

