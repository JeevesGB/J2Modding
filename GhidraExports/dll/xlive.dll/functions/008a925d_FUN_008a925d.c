// FUN_008a925d at 008a925d

undefined4 __thiscall FUN_008a925d(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *param_3 = 1;
  iVar1 = *param_2;
  local_8 = 0;
  if (iVar1 == *(int *)(param_1 + 0x84)) {
    FUN_008a806a();
    return local_8;
  }
  if (iVar1 == *(int *)(param_1 + 0x70)) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    iVar1 = FUN_0086b9c6();
    puVar4 = (&PTR_u_http___go_microsoft_com_fwlink___0043d6ec)[iVar1];
    uVar2 = FUN_008a362d(2);
    FUN_0087dcf1(&local_14,uVar2,puVar4);
    uVar2 = local_14;
    uVar3 = FUN_008a362d(3);
    FUN_008ba619(*(undefined4 *)(param_1 + 4),uVar3,uVar2);
    FUN_0087cfb6();
    return local_8;
  }
  if (iVar1 != *(int *)(param_1 + 0x80)) {
    *param_3 = 0;
    return 0;
  }
  uVar2 = FUN_0088f1f8(*(undefined4 *)(*(int *)(param_1 + 0x54) + 4));
  FUN_008a8c21(4,uVar2);
  uVar2 = FUN_0088f1f8(*(undefined4 *)(*(int *)(param_1 + 100) + 4));
  FUN_008a8c21(6,uVar2);
  FUN_008a8c21(7,0);
  uVar2 = FUN_0088f1f8(*(undefined4 *)(*(int *)(param_1 + 0x78) + 4));
  FUN_008a8c21(8,uVar2);
  uVar2 = FUN_0088f1f8(*(undefined4 *)(*(int *)(param_1 + 0x54) + 4));
  iVar1 = FUN_009cf198(uVar2);
  if (iVar1 == 0) {
    uVar2 = 0xa5;
  }
  else {
    if (**(int **)(param_1 + 0xc) == 0) {
      uVar2 = FUN_0088f1f8(*(undefined4 *)(*(int *)(param_1 + 100) + 4));
      iVar1 = FUN_009cf643(*(undefined1 *)(*(int *)(param_1 + 0xc) + 0x410),uVar2);
      if (iVar1 == 0) {
        uVar2 = 0xa7;
        goto LAB_008a9352;
      }
    }
    iVar1 = FUN_009cf1c8(*(int *)(param_1 + 0xc) + 0x4cc);
    if (iVar1 == 0) {
      uVar2 = 0xa6;
    }
    else {
      uVar2 = FUN_0088f1f8(*(undefined4 *)(*(int *)(param_1 + 0x78) + 4));
      iVar1 = FUN_009cf223(*(undefined1 *)(*(int *)(param_1 + 0xc) + 0x410),uVar2);
      if (iVar1 != 0) {
        if (*(int *)(*(int *)(param_1 + 8) + 0x848) == 0xb) {
          FUN_009c9fb2(0);
          iVar1 = *(int *)(param_1 + 8);
          *(undefined4 *)(iVar1 + 0x5c) = 0;
          *(undefined4 *)(iVar1 + 0x60) = 0;
          return local_8;
        }
        uVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x88) + 8) + 0x5c))(param_2,param_3);
        return uVar2;
      }
      uVar2 = 0xa8;
    }
  }
LAB_008a9352:
  FUN_008a88f6(uVar2);
  return local_8;
}

