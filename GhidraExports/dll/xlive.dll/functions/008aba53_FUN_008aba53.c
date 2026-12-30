// FUN_008aba53 at 008aba53

void __thiscall FUN_008aba53(int *param_1,int param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_008b71ee(param_1[1],0,0);
  param_1[2] = param_2;
  if (param_2 != 0) {
    FUN_008a429b(0,1);
    (**(code **)(*param_1 + 0x24))();
  }
  return;
}

