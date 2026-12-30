// FUN_00506aaf at 00506aaf

void FUN_00506aaf(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = param_1;
  FUN_00939082(param_1,L"Indicator1",&param_1);
  uVar2 = param_2;
  if ((param_2 & 1) == 0) {
    param_2 = 0;
  }
  else {
    param_2 = 0x3f800000;
  }
  FUN_00938fc9(param_1,param_2);
  FUN_00939082(uVar1,L"Indicator2",&param_1);
  if ((uVar2 & 2) == 0) {
    param_2 = 0;
  }
  else {
    param_2 = 0x3f800000;
  }
  FUN_00938fc9(param_1,param_2);
  FUN_00939082(uVar1,L"Indicator3",&param_1);
  if ((uVar2 & 4) == 0) {
    param_2 = 0;
  }
  else {
    param_2 = 0x3f800000;
  }
  FUN_00938fc9(param_1,param_2);
  FUN_00939082(uVar1,L"Indicator4",&param_1);
  if ((uVar2 & 8) == 0) {
    param_2 = 0;
  }
  else {
    param_2 = 0x3f800000;
  }
  FUN_00938fc9(param_1,param_2);
  if (uVar2 == 0) {
    FUN_00939082(uVar1,L"UserIndicatorBkgnd",&param_1);
    FUN_00938fc9(param_1,0);
  }
  return;
}

