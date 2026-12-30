// FUN_0061a840 at 0061a840

/* WARNING: Type propagation algorithm not settling */

int * __thiscall FUN_0061a840(void *this,int *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  undefined4 **ppuVar7;
  int local_b8;
  void *local_b4;
  int local_b0 [3];
  undefined4 uStack_a4;
  undefined4 *local_a0;
  int iStack_9c;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  char local_88 [64];
  char local_48 [68];
  
  cVar4 = *param_2;
  pcVar1 = local_88;
  if (cVar4 != '\0') {
    do {
      *pcVar1 = cVar4;
      cVar4 = pcVar1[(int)(param_2 + (1 - (int)local_88))];
      pcVar1 = pcVar1 + 1;
    } while (cVar4 != '\0');
  }
  *pcVar1 = '\0';
  local_b4 = this;
  __strlwr(local_88);
  cVar4 = *param_2;
  pcVar1 = local_48;
  if (cVar4 != '\0') {
    cVar5 = cVar4;
    do {
      *pcVar1 = cVar5;
      cVar5 = pcVar1[(int)(param_2 + (1 - (int)local_48))];
      pcVar1 = pcVar1 + 1;
      this = local_b4;
    } while (cVar5 != '\0');
  }
  iVar6 = 0;
  *pcVar1 = '\0';
  local_b8 = 0;
  pcVar1 = param_2;
  while (cVar4 != '\0') {
    pcVar1 = pcVar1 + 1;
    iVar6 = iVar6 + 1;
    cVar4 = *pcVar1;
  }
  iVar6 = __stricmp((char *)((int)&puStack_8c + iVar6),"_eng");
  if (iVar6 == 0) {
    piVar2 = FUN_00575c80(local_b0);
    uStack_a4 = (**(code **)(*(int *)*piVar2 + 8))();
    if (local_b0[0] != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(local_b0[0] + 4) + 4) + 4 + local_b0[0]);
      uVar3 = InterlockedDecrement(piVar2 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
        this = local_b4;
      }
      local_b0[0] = 0;
    }
    switch(uStack_a4) {
    case 1:
      iVar6 = FUN_00570020(param_2);
      FUN_005701c0(local_88,param_2,iVar6 + -4);
      FUN_005700f0(local_88,"_fre");
      iVar6 = extraout_ECX_00;
      FUN_0040c3a8();
      FUN_0061a840(this,(int *)&puStack_8c,local_88,iVar6);
      FUN_0040c639();
      ppuVar7 = &puStack_8c;
      break;
    case 2:
      iVar6 = FUN_00570020(param_2);
      FUN_005701c0(local_88,param_2,iVar6 + -4);
      FUN_005700f0(local_88,"_ger");
      iVar6 = extraout_ECX;
      FUN_0040c3a8();
      FUN_0061a840(this,local_b0 + 2,local_88,iVar6);
      FUN_0040c639();
      ppuVar7 = (undefined4 **)(local_b0 + 2);
      break;
    case 3:
      iVar6 = FUN_00570020(param_2);
      FUN_005701c0(local_88,param_2,iVar6 + -4);
      FUN_005700f0(local_88,"_ita");
      iVar6 = extraout_ECX_02;
      FUN_0040c3a8();
      FUN_0061a840(this,(int *)&puStack_94,local_88,iVar6);
      FUN_0040c639();
      ppuVar7 = &puStack_94;
      break;
    case 4:
      iVar6 = FUN_00570020(param_2);
      FUN_005701c0(local_88,param_2,iVar6 + -4);
      FUN_005700f0(local_88,"_spa");
      iVar6 = extraout_ECX_01;
      FUN_0040c3a8();
      FUN_0061a840(this,(int *)&puStack_98,local_88,iVar6);
      FUN_0040c639();
      ppuVar7 = &puStack_98;
      break;
    case 5:
      iVar6 = FUN_00570020(param_2);
      FUN_005701c0(local_88,param_2,iVar6 + -4);
      FUN_005700f0(local_88,"_pol");
      iVar6 = extraout_ECX_03;
      FUN_0040c3a8();
      FUN_0061a840(this,(int *)&puStack_90,local_88,iVar6);
      FUN_0040c639();
      ppuVar7 = &puStack_90;
      break;
    case 6:
      iVar6 = FUN_00570020(param_2);
      FUN_005701c0(local_88,param_2,iVar6 + -4);
      FUN_005700f0(local_88,"_cze");
      iVar6 = extraout_ECX_04;
      FUN_0040c3a8();
      FUN_0061a840(this,(int *)&local_a0,local_88,iVar6);
      FUN_0040c639();
      ppuVar7 = &local_a0;
      break;
    default:
      goto switchD_0061a959_caseD_7;
    case 8:
      iVar6 = FUN_00570020(param_2);
      FUN_005701c0(local_88,param_2,iVar6 + -4);
      FUN_005700f0(local_88,"_rus");
      iVar6 = extraout_ECX_05;
      FUN_0040c3a8();
      FUN_0061a840(this,local_b0 + 1,local_88,iVar6);
      FUN_0040c639();
      ppuVar7 = (undefined4 **)(local_b0 + 1);
    }
    FUN_0040c61c((int *)ppuVar7);
    iVar6 = local_b8;
    this = local_b4;
    if (local_b8 == 0) goto switchD_0061a959_caseD_7;
    *param_1 = local_b8;
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(local_b8 + 8) + 4) + 0xc + local_b8));
    piVar2 = (int *)(*(int *)(*(int *)(iVar6 + 8) + 4) + 8 + iVar6);
LAB_0061abd5:
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    if (param_3 == 0) {
      return param_1;
    }
    piVar2 = (int *)(*(int *)(*(int *)(param_3 + 4) + 4) + 4 + param_3);
    uVar3 = InterlockedDecrement(piVar2 + 1);
LAB_0061ac19:
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    return param_1;
  }
switchD_0061a959_caseD_7:
  local_a0 = *(undefined4 **)((int)this + 0x230);
  if (local_a0 != (undefined4 *)0x0) {
    piVar2 = FUN_0061b360((int)this,local_b0 + 1);
    iVar6 = *piVar2;
    if (iVar6 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 8) + 4) + 0xc + iVar6));
    }
    FUN_00692090();
    this = local_b4;
    if (iVar6 != 0) {
      *param_1 = iVar6;
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 8) + 4) + 0xc + iVar6));
      piVar2 = (int *)(*(int *)(*(int *)(iVar6 + 8) + 4) + 8 + iVar6);
      goto LAB_0061abd5;
    }
  }
  local_b0[1] = 0;
  FUN_0061f2b0(local_b0 + 1,(int *)((int)this + 0x22c),&param_3,local_48);
  iVar6 = local_b0[0];
  if (local_b0[0] == 0) {
    FUN_004320d2();
    iVar6 = *(int *)((int)this + 0x234);
    *param_1 = iVar6;
    if (iVar6 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 8) + 4) + 0xc + iVar6));
    }
    FUN_00692090();
    if (param_3 == 0) {
      return param_1;
    }
    piVar2 = (int *)(*(int *)(*(int *)(param_3 + 4) + 4) + 4 + param_3);
    uVar3 = InterlockedDecrement(piVar2 + 1);
    goto LAB_0061ac19;
  }
  if (local_a0 != (undefined4 *)0x0) {
    FUN_004010a1();
    FUN_0061b360((int)this,local_b0 + 1);
    FUN_0061b940();
    FUN_00692090();
    if (local_b0[2] != 0) {
      FUN_0047eeff();
      FUN_0040c61c(local_b0 + 2);
      if (iStack_9c != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)*local_a0);
      }
      goto LAB_0061ae00;
    }
    FUN_005f34c0(&uStack_a4);
    FUN_0061b960();
    FUN_0061b2f0();
    FUN_0059c9f0();
    FUN_0061b670();
    FUN_0040c61c(local_b0 + 2);
    if (iStack_9c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_a0);
    }
  }
  InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 8) + 4) + 0xc + iVar6));
  *param_1 = iVar6;
LAB_0061ae00:
  FUN_00692090();
  FUN_0040c61c(&local_b8);
  FUN_0040c332(&param_3);
  return param_1;
}

