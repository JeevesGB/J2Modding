// FUN_004f5eac at 004f5eac

void FUN_004f5eac(int *param_1)

{
  int iVar1;
  int *piVar2;
  int unaff_EBX;
  char *pcVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  piVar2 = DAT_007a1004;
  if ((*(int *)(DAT_007a08e8 + 0x78) != 0) && (DAT_007a1004 != (int *)0x0)) {
    local_30 = 0;
    FUN_00401148(&local_24);
    if (*param_1 == 0xc) {
      iVar1 = *piVar2;
      pcVar3 = "extreme";
    }
    else {
      iVar1 = *piVar2;
      if (*param_1 == 0xd) {
        pcVar3 = (char *)&PTR_DAT_00718aa0;
      }
      else {
        pcVar3 = "cheer";
      }
    }
    (**(code **)(iVar1 + 0x48))(pcVar3,&local_30);
    local_30 = 0xffffffff;
    if (unaff_EBX != 0) {
      iVar1 = FUN_0042b796();
      if (iVar1 != 0) {
        piVar2 = param_1 + 2;
        if (*piVar2 != 0) {
          (**(code **)(*(int *)*piVar2 + 0x14))();
        }
        uStack_20 = uStack_2c;
        uStack_1c = uStack_28;
        uStack_18 = local_24;
        piVar2 = FUN_0052ede0(&uStack_20,piVar2,0xffffffff);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x78))(0xf);
          (**(code **)(*piVar2 + 0x30))(0x3f800000);
          (**(code **)(*piVar2 + 0x48))(0);
          (**(code **)(*piVar2 + 0x54))(0);
          (**(code **)(*piVar2 + 0x38))(2000);
          (**(code **)(*piVar2 + 0x3c))(1);
        }
      }
    }
  }
  return;
}

