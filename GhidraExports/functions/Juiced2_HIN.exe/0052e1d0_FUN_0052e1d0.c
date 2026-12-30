// FUN_0052e1d0 at 0052e1d0

int * FUN_0052e1d0(undefined4 param_1,undefined4 *param_2)

{
  char *in_EAX;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int *unaff_ESI;
  undefined1 local_1b8 [4];
  undefined4 local_1b4;
  char local_100 [244];
  int iStack_c;
  void *pvStack_4;
  
  if (DAT_007a0ad4 == 0) {
    return (int *)0x0;
  }
  piVar1 = FUN_00532f60(in_EAX);
  if (piVar1 != (int *)0x0) {
    return piVar1;
  }
  piVar1 = (int *)0x0;
  local_1b4 = 0;
  FUN_00570730(extraout_ECX,local_100,"%s.cfg");
  piVar2 = (int *)(*(code *)**(undefined4 **)*param_2)(local_1b8,local_100,0);
  iVar4 = extraout_ECX_00;
  if (*piVar2 != 0) {
    InterlockedIncrement((LONG *)(*piVar2 + 4));
    piVar1 = (int *)*piVar2;
    iVar4 = extraout_ECX_01;
  }
  if ((unaff_ESI != (int *)0x0) &&
     (uVar3 = InterlockedDecrement(unaff_ESI + 1), iVar4 = extraout_ECX_02, (uVar3 & 0x3fff) == 0))
  {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*unaff_ESI + 0xc))();
    }
    FUN_0056f130();
    iVar4 = extraout_ECX_03;
  }
  if (piVar1 == (int *)0x0) {
    FUN_004320d2();
  }
  else {
    piVar2 = (int *)FUN_00532e00(iVar4);
    if (piVar2 != (int *)0x0) {
      FUN_00534780(piVar2,(undefined4 *)&stack0xfffffe44,in_EAX,pvStack_4);
      iVar4 = FUN_00637a30((int *)&stack0xfffffe40,&stack0xfffffe44,(int *)&stack0xfffffe3c);
      if (iVar4 != 0) {
        (**(code **)*unaff_ESI)(0);
        FUN_0056f0d0();
        (**(code **)(**(int **)(iStack_c + 0x2c) + 0xf4))(piVar2);
        FUN_0052e410();
        if (piVar1 == (int *)0x0) {
          return piVar2;
        }
        uVar3 = InterlockedDecrement(piVar1 + 1);
        if ((uVar3 & 0x3fff) != 0) {
          return piVar2;
        }
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
        return piVar2;
      }
      FUN_0056f0d0();
      FUN_004320d2();
      FUN_0052e410();
      if (piVar1 == (int *)0x0) {
        return (int *)0x0;
      }
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) != 0) {
        return (int *)0x0;
      }
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      goto LAB_0052e2c5;
    }
    FUN_004320d2();
  }
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  uVar3 = InterlockedDecrement(piVar1 + 1);
  if ((uVar3 & 0x3fff) != 0) {
    return (int *)0x0;
  }
  if (0x4000 < (uVar3 & 0x7ffc000)) {
    (**(code **)(*piVar1 + 0xc))();
  }
LAB_0052e2c5:
  FUN_0056f130();
  return (int *)0x0;
}

