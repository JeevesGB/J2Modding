// FUN_004acb74 at 004acb74

void FUN_004acb74(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  int iVar2;
  undefined1 auStack_54 [4];
  int local_50;
  uint local_4c;
  uint uStack_48;
  int iStack_3c;
  int local_38;
  wchar_t awStack_34 [4];
  char acStack_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_54;
  local_50 = param_1;
  FUN_00554130(param_1);
  FUN_0040c3c2(&local_4c);
  iVar2 = 0;
  do {
    piVar1 = FUN_00575c80(&local_38);
    iStack_3c = (**(code **)(*(int *)*piVar1 + 8))();
    FUN_00499328();
    if ((iStack_3c == 5) || (iStack_3c == 8)) {
      FUN_0040c480(&local_4c);
      FUN_0040c4c2(&local_4c);
      _swprintf_s(awStack_34,3,L"%d",iVar2 + 1);
    }
    else if (iVar2 == 0) {
      FUN_00570730(extraout_ECX,acStack_2c,"%d ");
      uStack_48 = local_4c;
      FUN_0040c4c2(&local_4c);
    }
    else {
      FUN_00570730(extraout_ECX,acStack_2c,"%d ");
      uStack_48 = local_4c;
      FUN_0040c4c2(&local_4c);
    }
    FUN_0040c515(&local_4c);
    FUN_005545e0(local_50,&local_4c,0,(char *)0x0,-1);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 5);
  if (local_4c != 0) {
    FUN_0056e3b0(local_4c);
  }
  __security_check_cookie(local_c ^ (uint)auStack_54);
  return;
}

