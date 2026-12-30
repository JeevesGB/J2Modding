// FUN_005fe030 at 005fe030

int * __thiscall FUN_005fe030(void *this,int *param_1,int param_2)

{
  LONG *pLVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int *extraout_ECX;
  int *extraout_ECX_00;
  bool bVar7;
  byte bVar8;
  int *local_2c;
  int iStack_28;
  int aiStack_24 [8];
  
  if (0 < param_2) {
    if (param_2 < 3) {
      uVar4 = 0x31545844;
      goto LAB_005fe062;
    }
    if (param_2 == 3) {
      uVar4 = 0x33545844;
      goto LAB_005fe062;
    }
  }
  uVar4 = 0x35545844;
LAB_005fe062:
  bVar8 = 0;
  piVar6 = *(int **)((int)this + 0x18);
  if (piVar6 != (int *)0x0) {
    bVar8 = 0;
    InterlockedIncrement(piVar6 + 1);
  }
  FUN_00612900((int *)&local_2c,piVar6,uVar4,bVar8);
  if (local_2c != DAT_007afd44) {
    if (local_2c != (int *)0x0) {
      InterlockedIncrement(local_2c + 1);
    }
    bVar7 = DAT_007afd44 != (int *)0x0;
    DAT_007afd44 = local_2c;
    if (bVar7) {
      FUN_005a0220();
    }
  }
  piVar6 = *(int **)((int)this + 0x18);
  if (piVar6 != DAT_007afd40) {
    if (piVar6 != (int *)0x0) {
      InterlockedIncrement(piVar6 + 1);
    }
    bVar7 = DAT_007afd40 != (int *)0x0;
    DAT_007afd40 = *(int **)((int)this + 0x18);
    if (bVar7) {
      FUN_005a0220();
    }
  }
  piVar3 = DAT_007afd40;
  piVar6 = (int *)0x0;
  if (DAT_007afd40 != (int *)0x0) {
    pLVar1 = DAT_007afd40 + 1;
    InterlockedIncrement(pLVar1);
    uVar5 = InterlockedDecrement(pLVar1);
    piVar6 = extraout_ECX;
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
      piVar6 = extraout_ECX_00;
    }
  }
  aiStack_24[1] = 2;
  aiStack_24[2] = 2;
  aiStack_24[3] = 2;
  aiStack_24[4] = 1;
  aiStack_24[5] = 1;
  aiStack_24[6] = 0;
  FUN_0061c950((int *)&stack0xffffffc4,aiStack_24 + 1);
  iStack_28 = DAT_007d472c;
  if (DAT_007d472c == 0) {
  }
  else {
    pLVar1 = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(pLVar1);
    if (*pLVar1 == -1) {
      InterlockedDecrement(pLVar1);
      iStack_28 = 0;
    }
  }
  piVar6 = FUN_0061f3e0(aiStack_24,(int *)&local_2c,&iStack_28,piVar6);
  iVar2 = *piVar6;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 8) + 4) + iVar2 + 0xc));
  }
  *param_1 = iVar2;
  if (aiStack_24[0] != 0) {
    piVar6 = (int *)(*(int *)(*(int *)(aiStack_24[0] + 8) + 4) + 8 + aiStack_24[0]);
    uVar5 = InterlockedDecrement(piVar6 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
    aiStack_24[0] = 0;
  }
  if (iStack_28 != 0) {
    InterlockedDecrement((LONG *)(iStack_28 + 4));
  }
  if ((local_2c != (int *)0x0) &&
     (uVar5 = InterlockedDecrement(local_2c + 1), (uVar5 & 0x3fff) == 0)) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*local_2c + 0xc))();
    }
    FUN_0056f130();
    return param_1;
  }
  return param_1;
}

