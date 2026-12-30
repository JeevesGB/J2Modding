// FUN_006aaaf6 at 006aaaf6

void __fastcall FUN_006aaaf6(int *param_1)

{
  int iVar1;
  
  FUN_006aa782(param_1,0x1000);
  iVar1 = (**(code **)(*param_1 + 4))();
  if (iVar1 == 0) {
    FUN_006aa86c(param_1,5);
    return;
  }
  if ((*(byte *)((int)param_1 + 0x1a) & 0xf0) == 0) {
    (**(code **)(*(int *)param_1[0xb] + 4))(param_1);
  }
  return;
}

