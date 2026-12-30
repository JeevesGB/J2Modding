// FUN_00423da9 at 00423da9

void FUN_00423da9(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *local_210;
  int local_20c;
  char local_205;
  undefined **local_204 [122];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_20c = 0;
  (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&local_210,"routes.txt",0);
  piVar1 = (int *)FUN_0042a213();
  local_205 = *piVar1 == 0;
  if (local_210 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  if (local_205 == '\0') {
    local_204[0] = CRouteLoader::vftable;
    local_18 = 0;
    local_1c = 0;
    local_14 = 0;
    iVar2 = FUN_00637a30(&local_20c,local_204,(int *)&local_210);
    if (iVar2 != 0) {
      (**(code **)*local_210)(0);
      FUN_0056f0d0();
    }
    local_204[0] = CRouteLoader::vftable;
    FUN_0042a70b();
    local_204[0] = IJETParseCallback::vftable;
  }
  if (local_20c != 0) {
    FUN_0056f0d0();
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

