// FUN_00401110 at 00401110

void FUN_00401110(undefined4 param_1,int param_2,undefined *param_3)

{
  while( true ) {
    param_2 = param_2 + -1;
    if (param_2 < 0) break;
    (*(code *)param_3)();
  }
  return;
}

