// FUN_0059aaf0 at 0059aaf0

undefined4
FUN_0059aaf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_24;
  int local_20 [2];
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  FUN_00576670();
  FUN_00579000();
  piVar1 = (int *)FUN_00579010();
  local_c = (**(code **)(*piVar1 + 0x5c))(piVar1,param_2,param_3,1,param_5,0x32,param_6,&local_8,0);
  if (local_c < 0) {
    FUN_004320d2();
    FUN_0040c34f();
  }
  else {
    if (param_4 != 0) {
      local_c = (**(code **)(*local_8 + 0x4c))(local_8,0,&local_18,0,0);
      *(undefined4 *)(param_4 + 4) = local_14;
      *(undefined4 *)(param_4 + 8) = local_18;
      (**(code **)(*local_8 + 0x50))(local_8,0);
    }
    iVar6 = 0;
    iVar5 = 0;
    iVar4 = 1;
    puVar2 = FUN_0061c7c0();
    piVar3 = (int *)FUN_0061c740(puVar2,iVar4,iVar5,iVar6);
    piVar1 = local_8;
    FUN_0056c100(local_20);
    piVar1 = (int *)FUN_0061cb50(piVar1,piVar3);
    local_10 = *piVar1;
    if (local_10 != 0) {
      FUN_0040c9b6();
    }
    FUN_004320d2();
    FUN_0059b160(&local_24);
    FUN_0040c353();
    FUN_0042a8f2();
    (**(code **)(*local_8 + 8))(local_8);
    FUN_0047eeff();
    FUN_0040c61c(&local_10);
  }
  return param_1;
}

