// FUN_005f6250 at 005f6250

void FUN_005f6250(void)

{
  uint *puVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int in_EAX;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  LONG *pLVar9;
  int *piStack_7c;
  int iStack_78;
  int *piStack_74;
  uint uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  
  piStack_4c = *(int **)(*(int *)(in_EAX + 0x7a0) + 8);
  uStack_34 = 0;
  local_38 = 0;
  uStack_3c = 0;
  uStack_40 = DAT_0076991c | 1;
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_50 = 0x5f628c;
  (**(code **)(*piStack_4c + 0xac))();
  piStack_60 = *(int **)(*(int *)(in_EAX + 0x7a0) + 8);
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_58 = 0;
  uStack_5c = 0;
  uStack_64 = 0x5f62a1;
  (**(code **)(*piStack_60 + 0x44))();
  piStack_7c = *(int **)(*(int *)(in_EAX + 0x7a0) + 8);
  uStack_64 = 0;
  uStack_68 = 0;
  iStack_6c = 0;
  uStack_70 = DAT_0076991c | 1;
  piStack_74 = (int *)0x0;
  iStack_78 = 0;
  (**(code **)(*piStack_7c + 0xac))();
  FUN_005f5e60();
  (**(code **)(**(int **)(in_EAX + 0x79c) + 0x20))
            (*(int **)(in_EAX + 0x79c),DAT_007a0d54,&uStack_64);
  fVar3 = (float)(int)uStack_70;
  if ((int)uStack_70 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar4 = (float)iStack_6c;
  if (iStack_6c < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  piStack_74 = (int *)(((*(float *)(in_EAX + 0x1b4) / fVar3) / (*(float *)(in_EAX + 0x1b8) / fVar4))
                      * 1.3333334);
  piVar5 = FUN_00571db0();
  iVar6 = FUN_0056e300(0x88,0x10,0,0,piVar5);
  if (iVar6 == 0) {
    iVar7 = 0;
    iVar6 = iStack_78;
  }
  else {
    piStack_7c = (int *)0x1;
    iStack_78 = DAT_007d472c;
    iVar6 = 0;
    if (DAT_007d472c != 0) {
      pLVar9 = (LONG *)(DAT_007d472c + 4);
      InterlockedIncrement(pLVar9);
      iVar6 = iStack_78;
      if (*pLVar9 == -1) {
        InterlockedDecrement(pLVar9);
        iVar6 = 0;
      }
    }
    iStack_78 = iVar6;
    iVar7 = FUN_006182a0(&iStack_78);
    if (iVar7 != 0) {
      iVar2 = *(int *)(*(int *)(iVar7 + 4) + 4);
      puVar1 = (uint *)(iVar2 + 8 + iVar7);
      if ((*(uint *)(iVar2 + 8 + iVar7) & 0x40000000) == 0) {
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
      else {
        FUN_0056cd30();
        iVar7 = 0;
      }
    }
  }
  piStack_74 = (int *)iVar7;
  FUN_005f8770((int *)(in_EAX + 0x1a4));
  if (iVar7 != 0) {
    piVar5 = (int *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 4 + iVar7);
    uVar8 = InterlockedDecrement(piVar5 + 1);
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if ((((uint)piStack_7c & 1) != 0) &&
     (piStack_7c = (int *)((uint)piStack_7c & 0xfffffffe), iVar6 != 0)) {
    InterlockedDecrement((LONG *)(iVar6 + 4));
  }
  piVar5 = FUN_00571db0();
  piStack_74 = (int *)FUN_0056e300(0xb4,0x10,0,0,piVar5);
  iVar6 = DAT_007d472c;
  if (piStack_74 == (int *)0x0) {
    piVar5 = (int *)0x0;
    iVar6 = iStack_78;
  }
  else {
    piStack_7c = (int *)((uint)piStack_7c | 2);
    if (DAT_007d472c == 0) {
      iStack_78 = DAT_007d472c;
      piVar5 = FUN_00614270(piStack_74,&iStack_78);
    }
    else {
      pLVar9 = (LONG *)(DAT_007d472c + 4);
      InterlockedIncrement(pLVar9);
      if (*pLVar9 == -1) {
        InterlockedDecrement(pLVar9);
        iVar6 = 0;
      }
      iStack_78 = iVar6;
      piVar5 = FUN_00614270(piStack_74,&iStack_78);
    }
  }
  *(int **)(in_EAX + 500) = piVar5;
  if ((((uint)piStack_7c & 2) != 0) && (iVar6 != 0)) {
    InterlockedDecrement((LONG *)(iVar6 + 4));
  }
  *(undefined4 *)(in_EAX + 0x1e0) = 1;
  return;
}

