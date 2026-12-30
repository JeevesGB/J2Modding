// FUN_00468021 at 00468021

void FUN_00468021(void)

{
  int *piVar1;
  int iVar2;
  undefined **local_18 [2];
  undefined4 *local_10;
  int local_c;
  char local_5;
  
  local_c = 0;
  (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&local_10,"ModCarInfo.txt",0);
  piVar1 = (int *)FUN_0042a213();
  local_5 = *piVar1 == 0;
  if (local_10 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  if (local_5 == '\0') {
    local_18[0] = CModPackLoader::vftable;
    iVar2 = FUN_00637a30(&local_c,local_18,(int *)&local_10);
    if (iVar2 == 0) {
      FUN_004320d2();
    }
    else {
      iVar2 = (**(code **)*local_10)(0);
      if (iVar2 == 0) {
        FUN_004320d2();
      }
      FUN_0056f0d0();
    }
    local_18[0] = IJETParseCallback::vftable;
  }
  else {
    FUN_004320d2();
  }
  if (local_c != 0) {
    FUN_0056f0d0();
  }
  return;
}

