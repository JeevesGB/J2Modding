// FUN_0046366c at 0046366c

void FUN_0046366c(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *local_14;
  undefined **local_10;
  int local_c;
  char local_5;
  
  local_c = 0;
  (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&local_14,"cardefs\\CarDefs_07.txt",0);
  piVar1 = (int *)FUN_0042a213();
  local_5 = *piVar1 == 0;
  if (local_14 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  if (local_5 == '\0') {
    local_10 = CCarDefListLoader::vftable;
    iVar2 = FUN_00637a30(&local_c,&local_10,(int *)&local_14);
    if (iVar2 != 0) {
      (**(code **)*local_14)(0);
      FUN_0056f0d0();
      FUN_00463708(param_1);
    }
    local_10 = IJETParseCallback::vftable;
  }
  if (local_c != 0) {
    FUN_0056f0d0();
  }
  return;
}

