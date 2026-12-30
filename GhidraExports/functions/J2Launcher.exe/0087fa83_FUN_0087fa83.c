// FUN_0087fa83 at 0087fa83

bool __thiscall FUN_0087fa83(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined1 local_14 [4];
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  _memset(&local_c,0,8);
  local_8 = 0xffffffff;
  local_c = 0xffffffff;
  if (*(int *)(param_1 + 0x8a0) == 0) {
    bVar1 = false;
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x10))
                      (*(int *)(param_1 + 0x8a0),0,0,0,local_14,param_2,param_3,&local_c,0);
    bVar1 = iVar2 == 0 && local_10 == param_3;
  }
  return bVar1;
}

