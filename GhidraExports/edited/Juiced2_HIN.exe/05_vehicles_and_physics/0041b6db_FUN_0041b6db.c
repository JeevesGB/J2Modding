// FUN_0041b6db at 0041b6db

void __fastcall FUN_0041b6db(int param_1)

{
  int *unaff_EDI;
  
  FUN_005a7ba0(L"Speed",0x43960000,0xff4eacd4);
  FUN_005a8290(*unaff_EDI);
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  FUN_005a7ba0(L"Ground Speed",0x42c80000,0xffffff00);
  FUN_005a8290(*unaff_EDI);
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  FUN_005a7ba0(L"Torque",0x461c4000,0xff00ff00);
  FUN_005a8290(*unaff_EDI);
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  FUN_005a7ba0(L"Frak",0x3f800000,0xff3030ff);
  FUN_005a8290(*unaff_EDI);
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  FUN_005a7ba0(L"Combined Slip",0x41200000,0xff80ff80);
  FUN_005a8290(*unaff_EDI);
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  FUN_005a7ba0(L"Long Friction",DAT_007940f0,0xffff00ff);
  FUN_005a8290(*unaff_EDI);
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  FUN_005a7ba0(L"Lat Friction",DAT_007940f0,0xff00ffff);
  FUN_005a8290(*unaff_EDI);
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  FUN_005a7ba0(L"Slip Angle",0x3f800000,0xff7fff3f);
  FUN_005a8290(*unaff_EDI);
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  FUN_005a7ba0(L"Slip Ratio",0x40400000,0xffff7f7f);
  FUN_005a8290(*unaff_EDI);
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  FUN_005a7ba0(L"Reaction",0x461c4000,0xff7f7fff);
  FUN_005a8290(*unaff_EDI);
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  return;
}

