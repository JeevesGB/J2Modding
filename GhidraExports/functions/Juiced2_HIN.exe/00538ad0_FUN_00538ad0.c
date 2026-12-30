// FUN_00538ad0 at 00538ad0

undefined4 * FUN_00538ad0(undefined4 *param_1,undefined4 *param_2,char *param_3)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *unaff_EBX;
  int *unaff_EBP;
  void *unaff_retaddr;
  int *piStack_100;
  int local_fc;
  undefined1 auStack_f8 [7];
  undefined4 uStack_f1;
  undefined1 local_ec [48];
  undefined **appuStack_bc [47];
  
  *param_1 = CJETSndPlayerImpl_Base::vftable;
  param_1[1] = 0;
  piVar1 = param_1 + 1;
  param_1[3] = jet::
               RWLockable<class_jtl::Vector<class_IJETSndBank*,struct_jtl::AllocationPolicies::Default,struct_jet::DummyThreadProtector>_>
               ::vftable;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  FUN_0057a8c0();
  param_1[0x10] = 0xffffffff;
  param_1[0x12] = 0xffffffff;
  param_1[0x11] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x1e] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0x3f800000;
  param_1[0x16] = 1;
  pcVar4 = param_3;
  do {
    cVar2 = *pcVar4;
    pcVar4[(int)&uStack_f1 + (1 - (int)param_3)] = cVar2;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  puVar3 = &uStack_f1;
  do {
    puVar5 = puVar3;
    puVar3 = (undefined4 *)((int)puVar5 + 1);
  } while (*(char *)((int)puVar5 + 1) != '\0');
  *(undefined4 *)((int)puVar5 + 1) = 0x6766632e;
  *(undefined1 *)((int)puVar5 + 5) = 0;
  piVar6 = FUN_00639400((int *)*param_2,&local_fc,param_3,0,1,3);
  iVar8 = *piVar6;
  if (iVar8 != *piVar1) {
    if (iVar8 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 8 + iVar8));
    }
    iVar8 = *piVar1;
    *piVar1 = *piVar6;
    if (iVar8 != 0) {
      piVar6 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
      uVar7 = InterlockedDecrement(piVar6 + 1);
      if ((uVar7 & 0x3fff) == 0) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar6 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (local_fc != 0) {
    piVar6 = (int *)(*(int *)(*(int *)(local_fc + 4) + 4) + 4 + local_fc);
    uVar7 = InterlockedDecrement(piVar6 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  local_fc = 0;
  piVar6 = (int *)(*(code *)**(undefined4 **)*piVar1)(auStack_f8,(int)&uStack_f1 + 1,0);
  if (*piVar6 != 0) {
    InterlockedIncrement((LONG *)(*piVar6 + 4));
    unaff_EBP = (int *)*piVar6;
  }
  if (unaff_EBX != (int *)0x0) {
    uVar7 = InterlockedDecrement(unaff_EBX + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*unaff_EBX + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (unaff_EBP == (int *)0x0) {
    FUN_004320d2();
    return param_1;
  }
  FUN_005339a0(unaff_retaddr,piVar1);
  appuStack_bc[0] = CJETSndPlayerLoader::vftable;
  iVar8 = FUN_00637a30((int *)&stack0xfffffef8,appuStack_bc,(int *)&stack0xfffffefc);
  if (iVar8 == 0) {
    FUN_004320d2();
    FUN_0052e410();
  }
  else {
    piStack_100 = (int *)(**(code **)*unaff_EBX)(0);
    FUN_0056f0d0();
    FUN_0044acb6();
    if ((piStack_100 != (int *)0x0) && (DAT_007abf28 == 0)) {
      FUN_005706a0(&piStack_100);
      FUN_0042a213();
      piVar1 = piStack_100;
      if (piStack_100 != (int *)0x0) {
        uVar7 = InterlockedDecrement(piStack_100 + 1);
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    param_1[0x1e] = 1;
    FUN_0052e410();
  }
  uVar7 = InterlockedDecrement(unaff_EBP + 1);
  if ((uVar7 & 0x3fff) == 0) {
    if (0x4000 < (uVar7 & 0x7ffc000)) {
      (**(code **)(*unaff_EBP + 0xc))();
    }
    FUN_0056f130();
  }
  return param_1;
}

