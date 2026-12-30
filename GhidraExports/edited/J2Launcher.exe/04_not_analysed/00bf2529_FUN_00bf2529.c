// FUN_00bf2529 at 00bf2529

undefined4 FUN_00bf2529(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_28 [4];
  int local_24;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = (*(code *)&LAB_00488d02_1)(0,0,0xf003f);
  if (local_c == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = (*(code *)0xd5a32)(local_c,param_1,0xf01ff);
    uVar1 = 0;
    if (iVar2 != 0) {
      while ((iVar3 = FUN_005546f8(iVar2,local_28), iVar3 != 0 &&
             ((((local_24 == 2 || (local_24 == 3)) || (local_24 == 6)) || (local_24 == 5))))) {
        FUN_00548d3e(100);
      }
      if (local_24 == 1) {
        local_8 = 1;
      }
      else if (local_24 == 7) {
        local_8 = 2;
      }
      else if (local_24 == 4) {
        local_8 = 3;
      }
      FUN_00416d2b(iVar2);
      uVar1 = local_8;
    }
    FUN_00416d2b(local_c);
  }
  return uVar1;
}

