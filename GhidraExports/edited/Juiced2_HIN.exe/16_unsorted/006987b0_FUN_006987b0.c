// FUN_006987b0 at 006987b0

void __fastcall FUN_006987b0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1[2] == 0) {
    *param_1 = FUN_006987b0;
    piVar1 = FUN_00697bf0(0x20);
    param_1[1] = piVar1;
    FUN_00619c20("(");
    FUN_00697870(&PTR_vftable_007897b0,(undefined8 *)(piVar1 + 1));
    FUN_00619c20(",");
    iVar2 = FUN_0061a120();
    *piVar1 = iVar2;
    FUN_00619c20(")");
  }
  else if (param_1[2] == 1) {
    param_1[2] = 3;
    return;
  }
  return;
}

