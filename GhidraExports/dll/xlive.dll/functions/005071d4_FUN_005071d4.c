// FUN_005071d4 at 005071d4

undefined4 FUN_005071d4(undefined4 param_1,float param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  float local_1c [2];
  float local_14;
  undefined4 local_c;
  float local_8;
  
  uVar3 = 0x80004005;
  uVar1 = FUN_0094552b(L"XuiTextPresenter");
  iVar2 = FUN_00506a24(param_2,uVar1);
  if (iVar2 != 0) {
    FUN_00953124(param_1,&local_8,&param_2);
    FUN_00953124(iVar2,&param_2,&local_c);
    FUN_00938946(iVar2,param_3,local_1c);
    param_2 = ((local_14 - local_1c[0]) - param_2) + local_8;
    uVar3 = FUN_00938eb1(param_1,param_2,local_c);
  }
  return uVar3;
}

