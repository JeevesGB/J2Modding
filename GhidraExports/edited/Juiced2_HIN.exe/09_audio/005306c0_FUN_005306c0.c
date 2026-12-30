// FUN_005306c0 at 005306c0

undefined4 FUN_005306c0(void)

{
  int *piVar1;
  int *in_EAX;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int *local_4;
  
  if (DAT_007a0af0 == 0) {
    piVar2 = FUN_00571db0();
    iVar3 = FUN_00401063(0x1e8,0x10,0,0,piVar2);
    if (iVar3 == 0) {
      DAT_007a0af0 = 0;
    }
    else {
      DAT_007a0af0 = FUN_00530650();
    }
    *in_EAX = DAT_007a0af0;
    piVar2 = FUN_00571db0();
    DAT_007a0af8 = (void *)FUN_0056e300(0x2c178,0x10,0,0,piVar2);
    _memset(DAT_007a0af8,0,0x2c178);
    piVar2 = FUN_00571db0();
    iVar3 = FUN_0056e300(0x578,0x10,0,0,piVar2);
    DAT_007a0b04 = 0x15e;
    uVar5 = 0;
    DAT_007a0afc = iVar3;
    do {
      *(uint *)(iVar3 + uVar5 * 4) = uVar5;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x15e);
    DAT_007a0b00 = 0x15d;
    if (DAT_007a0aec == 0) {
      piVar2 = FUN_00571db0();
      iVar3 = FUN_00401063(0x88,0x10,0,0,piVar2);
      if (iVar3 == 0) {
        DAT_007a0aec = 0;
      }
      else {
        DAT_007a0aec = FUN_00530100();
      }
    }
    *(int *)(*in_EAX + 0x194) = DAT_007a0aec;
    piVar2 = (int *)FUN_005706a0(&local_4);
    iVar3 = *piVar2;
    piVar6 = (int *)(DAT_007a0af0 + 0x1d8);
    if (iVar3 != *piVar6) {
      if (iVar3 != 0) {
        InterlockedIncrement((LONG *)(iVar3 + 4));
      }
      piVar1 = (int *)*piVar6;
      *piVar6 = *piVar2;
      if ((piVar1 != (int *)0x0) &&
         (uVar5 = InterlockedDecrement(piVar1 + 1), (uVar5 & 0x3fff) == 0)) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if ((local_4 != (int *)0x0) &&
       (uVar5 = InterlockedDecrement(local_4 + 1), (uVar5 & 0x3fff) == 0)) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*local_4 + 0xc))();
      }
      FUN_0056f130();
    }
    piVar2 = FUN_00571db0();
    piVar2 = (int *)FUN_00401063(4,0x10,0,0,piVar2);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = 0;
      iVar3 = FUN_00577910();
      *(int *)iVar3 = iVar3;
      *(int *)(iVar3 + 4) = iVar3;
      *piVar2 = iVar3;
    }
    *(int **)(DAT_007a0af0 + 0x1b0) = piVar2;
    piVar2 = FUN_00571db0();
    piVar2 = (int *)FUN_00401063(4,0x10,0,0,piVar2);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = 0;
      iVar3 = FUN_00577910();
      *(int *)iVar3 = iVar3;
      *(int *)(iVar3 + 4) = iVar3;
      *piVar2 = iVar3;
    }
    *(int **)(DAT_007a0af0 + 0x1b4) = piVar2;
    piVar2 = FUN_00571db0();
    piVar2 = (int *)FUN_00401063(4,0x10,0,0,piVar2);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = 0;
      iVar3 = FUN_00577910();
      *(int *)iVar3 = iVar3;
      *(int *)(iVar3 + 4) = iVar3;
      *piVar2 = iVar3;
    }
    *(int **)(DAT_007a0af0 + 0x1b8) = piVar2;
    piVar2 = FUN_00571db0();
    piVar2 = (int *)FUN_00401063(4,0x10,0,0,piVar2);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = 0;
      iVar3 = FUN_00577910();
      *(int *)iVar3 = iVar3;
      *(int *)(iVar3 + 4) = iVar3;
      *piVar2 = iVar3;
    }
    *(int **)(DAT_007a0af0 + 0x1bc) = piVar2;
    piVar2 = FUN_00571db0();
    piVar2 = (int *)FUN_00401063(4,0x10,0,0,piVar2);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = 0;
      iVar3 = FUN_00577910();
      *(int *)iVar3 = iVar3;
      *(int *)(iVar3 + 4) = iVar3;
      *piVar2 = iVar3;
    }
    *(int **)(DAT_007a0af0 + 0x1c0) = piVar2;
    piVar2 = FUN_00571db0();
    piVar2 = (int *)FUN_00401063(4,0x10,0,0,piVar2);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = 0;
      iVar3 = FUN_00577910();
      *(int *)iVar3 = iVar3;
      *(int *)(iVar3 + 4) = iVar3;
      *piVar2 = iVar3;
    }
    iVar3 = DAT_007a0af0;
    *(int **)(DAT_007a0af0 + 0x1c4) = piVar2;
    puVar4 = (undefined4 *)(iVar3 + 0x8c);
    iVar3 = 0x20;
    do {
      puVar4[-0x20] = 0x3f800000;
      *puVar4 = 0x3f800000;
      puVar4[0x20] = 0x3f800000;
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_00499865(0x15e);
    return 1;
  }
  InterlockedIncrement((LONG *)(DAT_007a0af0 + 4));
  *in_EAX = DAT_007a0af0;
  return 1;
}

