// FUN_0053b270 at 0053b270

/* WARNING: Removing unreachable block (ram,0x0053b3b0) */
/* WARNING: Removing unreachable block (ram,0x0053b3c5) */
/* WARNING: Removing unreachable block (ram,0x0053b3d5) */

int * FUN_0053b270(int param_1,undefined4 *param_2,char *param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar6;
  int *unaff_ESI;
  int unaff_retaddr;
  int local_1b4;
  undefined1 auStack_1b0 [176];
  char local_100 [244];
  int iStack_c;
  
  if (DAT_007a0ad4 == 0) {
    return (int *)0x0;
  }
  piVar1 = FUN_00532f60(param_3);
  if (piVar1 != (int *)0x0) {
    return piVar1;
  }
  FUN_00639400((int *)*param_2,&local_1b4,param_3,0,1,3);
  FUN_0044acb6();
  uVar6 = extraout_ECX;
  if (local_1b4 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(local_1b4 + 4) + 4) + 4 + local_1b4);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    uVar6 = extraout_ECX_00;
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
      uVar6 = extraout_ECX_01;
    }
  }
  piVar1 = (int *)0x0;
  local_1b4 = 0;
  FUN_00570730(uVar6,local_100,"%s.cfg");
  piVar3 = (int *)(**(code **)**(undefined4 **)(param_1 + 4))(auStack_1b0,local_100,0);
  if (*piVar3 != 0) {
    InterlockedIncrement((LONG *)(*piVar3 + 4));
    piVar1 = (int *)*piVar3;
  }
  piVar3 = unaff_ESI;
  if ((unaff_ESI != (int *)0x0) &&
     (uVar2 = InterlockedDecrement(unaff_ESI + 1), (uVar2 & 0x3fff) == 0)) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*unaff_ESI + 0xc))();
    }
    FUN_0056f130();
  }
  if (piVar1 == (int *)0x0) {
    FUN_004320d2();
  }
  else {
    if (param_2 == (undefined4 *)0xffffffff) {
      piVar4 = (int *)FUN_00539860((char *)0x0);
      (**(code **)(*piVar4 + 0x10))();
    }
    piVar4 = (int *)FUN_00532e00(unaff_retaddr);
    if (piVar4 == (int *)0x0) {
      FUN_004320d2();
    }
    else {
      FUN_00534780(piVar4,(undefined4 *)&stack0xfffffe48,unaff_retaddr,(undefined4 *)(param_1 + 4));
      iVar5 = FUN_00637a30((int *)&stack0xfffffe40,&stack0xfffffe48,(int *)&stack0xfffffe44);
      if (iVar5 != 0) {
        (**(code **)*piVar3)(0);
        FUN_0056f0d0();
        FUN_0044acb6();
        FUN_0040c332((int *)&stack0xfffffe3c);
        FUN_005397c0(iStack_c);
        FUN_0052e410();
        if (piVar1 == (int *)0x0) {
          return piVar4;
        }
        uVar2 = InterlockedDecrement(piVar1 + 1);
        if ((uVar2 & 0x3fff) != 0) {
          return piVar4;
        }
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
        return piVar4;
      }
      FUN_0056f0d0();
      FUN_004320d2();
      FUN_0052e410();
    }
    if ((piVar1 != (int *)0x0) && (uVar2 = InterlockedDecrement(piVar1 + 1), (uVar2 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return (int *)0x0;
}

