// FUN_0090ce42 at 0090ce42

int FUN_0090ce42(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  if (param_2 == 0 && param_3 == 0) {
    uVar2 = 1;
    iVar1 = FUN_00946df0(L"MeGamercardWorker",&local_8);
    if (iVar1 < 0) {
      return 0;
    }
    FUN_0093e5b3(local_8,&local_c);
    local_14 = local_c;
  }
  else {
    uVar2 = 6;
    iVar1 = FUN_00946df0(L"YouGamercardWorker",&local_10);
    if (iVar1 < 0) {
      return 0;
    }
    FUN_0093e5b3(local_10,&local_14);
  }
  if (local_14 == 0) {
    return 0;
  }
  FUN_0090cbba(param_1,param_2,param_3,uVar2);
  FUN_0090c6c2(param_4);
  return local_14;
}

