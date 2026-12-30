// FUN_0041b669 at 0041b669

void __fastcall FUN_0041b669(int param_1)

{
  int *unaff_EDI;
  
  FUN_005a7ba0(L"Speed",0x42c80000,0xff00ff00);
  FUN_005a8290(*unaff_EDI);
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  FUN_005a7ba0(L"Drift Angle",0x40000000,0xffff0000);
  FUN_005a8290(*unaff_EDI);
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  return;
}

