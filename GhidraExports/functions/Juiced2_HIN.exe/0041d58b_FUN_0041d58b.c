// FUN_0041d58b at 0041d58b

undefined4 FUN_0041d58b(int *param_1,int param_2)

{
  uint *puVar1;
  char *_Str1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_18 [4];
  int local_14;
  undefined1 local_10 [4];
  int local_c;
  
  iVar2 = *(int *)(*(int *)(param_2 + 4) + 0x114);
  if (iVar2 == 0) {
    FUN_0042b278(local_18);
    local_c = *(int *)(local_14 + 300);
    if (local_c != 0) {
      FUN_0056f0c0();
    }
    _Str1 = *(char **)(local_14 + 0xfc);
    if (_Str1 == (char *)0x0) {
      _Str1 = "";
    }
    iVar2 = __stricmp(_Str1,"JB_SKY_GRAD");
    if ((iVar2 == 0) && (param_1[0x264] == 0)) {
      FUN_004181f5();
      (**(code **)(*param_1 + 4))(param_2);
      uVar3 = 0;
    }
    else {
      puVar1 = *(uint **)(local_14 + 0xfc);
      if (puVar1 == (uint *)0x0) {
        puVar1 = (uint *)&DAT_00715997;
      }
      puVar1 = FUN_006b94b0(puVar1,"SPOTLIGHT");
      if (puVar1 != (uint *)0x0) {
        FUN_0042536c(param_1,(int)local_18);
      }
      puVar1 = *(uint **)(local_14 + 0xfc);
      if (puVar1 == (uint *)0x0) {
        puVar1 = (uint *)&DAT_00715997;
      }
      puVar1 = FUN_006b94b0(puVar1,"DYN_AD");
      if (puVar1 == (uint *)0x0) {
        FUN_0042a1e1((int)local_10);
        FUN_0042a282((int)local_18);
        goto LAB_0041d6e4;
      }
      uVar3 = 1;
    }
    FUN_0042a1e1((int)local_10);
    FUN_0042a282((int)local_18);
    return uVar3;
  }
  if (iVar2 == 4) {
    puVar1 = *(uint **)(*(int *)(param_2 + 4) + 0xfc);
    if (puVar1 == (uint *)0x0) {
      puVar1 = (uint *)&DAT_00715997;
    }
    puVar1 = FUN_006b94b0(puVar1,"env_camera");
    if (puVar1 == (uint *)0x0) goto LAB_0041d6e4;
  }
  else if ((iVar2 != 5) && (iVar2 != 6)) {
LAB_0041d6e4:
    FUN_0040d741(*(int *)(param_2 + 4));
    return 1;
  }
  return 0;
}

