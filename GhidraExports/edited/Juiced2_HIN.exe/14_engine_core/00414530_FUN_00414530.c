// FUN_00414530 at 00414530

void FUN_00414530(int param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  int *piVar2;
  int iVar3;
  int *piVar4;
  void *this;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *extraout_ECX_03;
  void *extraout_ECX_04;
  void *extraout_ECX_05;
  void *extraout_ECX_06;
  void *extraout_ECX_07;
  void *extraout_ECX_08;
  void *pvVar5;
  uint uVar6;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  char local_5;
  
  piVar4 = (int *)*in_EAX;
  piVar2 = FUN_00571db0();
  uVar6 = 0;
  piVar2 = (int *)FUN_00401063(0x10,0x10,0,0,piVar2);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = 0;
    *piVar2 = 0;
    piVar2[2] = 0;
  }
  local_24 = (**(code **)(*piVar4 + 0x10))();
  if (local_24 != 0) {
    do {
      iVar3 = (**(code **)(*piVar4 + 0x14))(uVar6);
      FUN_005c6100(piVar2,iVar3,0x800);
      uVar6 = uVar6 + 1;
    } while (uVar6 < local_24);
  }
  iVar3 = *piVar2;
  if (((piVar2[1] - iVar3 & 0xfffffff8U) != 0) && (iVar3 != piVar2[1])) {
    do {
      iVar1 = *(int *)(iVar3 + 4);
      if (iVar1 != 0) {
        if (param_1 == 0) {
          FUN_0040d768(iVar1);
        }
        else {
          FUN_0040d741(iVar1);
        }
      }
      iVar3 = iVar3 + 8;
    } while (iVar3 != piVar2[1]);
  }
  FUN_004043b2();
  piVar4 = FUN_00688ef0(this,(int *)&local_24);
  iVar3 = *piVar4;
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(iVar3 + 0x18));
  *(undefined4 *)(iVar3 + 0x1c) = 1;
  pvVar5 = extraout_ECX;
  if (local_24 != 0) {
    FUN_0056f0d0();
    pvVar5 = extraout_ECX_00;
  }
  piVar4 = FUN_00688ef0(pvVar5,(int *)&local_24);
  uVar6 = *(int *)(*piVar4 + 0xc) - *(int *)(*piVar4 + 8) >> 2;
  pvVar5 = extraout_ECX_01;
  if (local_24 != 0) {
    FUN_0056f0d0();
    pvVar5 = extraout_ECX_02;
  }
  local_c = 0;
  if (uVar6 != 0) {
    do {
      FUN_00688ef0(pvVar5,&local_14);
      FUN_004182dd();
      local_5 = local_10 != 0;
      FUN_00499328();
      pvVar5 = extraout_ECX_03;
      if (local_14 != 0) {
        FUN_0056f0d0();
        local_14 = 0;
        pvVar5 = extraout_ECX_04;
      }
      if (local_5 != '\0') {
        if (param_1 == 0) {
          FUN_00688ef0(pvVar5,(int *)&local_24);
          FUN_004182dd();
          FUN_0040d768(local_20);
          FUN_00499328();
          pvVar5 = extraout_ECX_07;
          if (local_24 != 0) {
            FUN_0056f0d0();
            local_24 = 0;
            pvVar5 = extraout_ECX_08;
          }
        }
        else {
          FUN_00688ef0(pvVar5,&local_1c);
          FUN_004182dd();
          FUN_0040d741(local_18);
          FUN_00499328();
          pvVar5 = extraout_ECX_05;
          if (local_1c != 0) {
            FUN_0056f0d0();
            local_1c = 0;
            pvVar5 = extraout_ECX_06;
          }
        }
      }
      local_c = local_c + 1;
    } while (local_c < uVar6);
  }
  piVar4 = FUN_00688ef0(pvVar5,&param_1);
  iVar3 = *piVar4;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar3 + 0x18));
  *(undefined4 *)(iVar3 + 0x1c) = 0;
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  return;
}

