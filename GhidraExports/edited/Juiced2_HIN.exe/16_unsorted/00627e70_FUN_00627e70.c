// FUN_00627e70 at 00627e70

undefined4 * FUN_00627e70(undefined4 *param_1)

{
  int *piVar1;
  int *in_EAX;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  param_1[1] = 0x4001;
  *param_1 = IJETEffectsMgr::vftable;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x20] = 0;
  piVar2 = param_1 + 0x1e;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x28] = 0;
  iVar3 = *in_EAX;
  if (iVar3 != param_1[0x22]) {
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(iVar3 + 4));
    }
    iVar3 = param_1[0x22];
    param_1[0x22] = *in_EAX;
    if (iVar3 != 0) {
      InterlockedDecrement((LONG *)(iVar3 + 4));
    }
  }
  param_1[0x36] = 0;
  param_1[0x35] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x37] = 0x3f800000;
  param_1[0x38] = 0x3f800000;
  param_1[0x2a] = 0;
  iVar3 = param_1[0x20];
  if (param_1[0x1f] == *piVar2 + iVar3 * 4) {
    uVar5 = ((uint)(iVar3 * 3) >> 1) + 1;
    if (iVar3 == 0) {
      uVar5 = 1;
    }
    FUN_005ceab0(uVar5);
  }
  piVar1 = (int *)param_1[0x1f];
  param_1[0x1f] = piVar1 + 1;
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)(param_1 + 2);
  }
  iVar3 = param_1[0x20];
  if (param_1[0x1f] == *piVar2 + iVar3 * 4) {
    uVar5 = ((uint)(iVar3 * 3) >> 1) + 1;
    if (iVar3 == 0) {
      uVar5 = 1;
    }
    FUN_005ceab0(uVar5);
  }
  piVar1 = (int *)param_1[0x1f];
  param_1[0x1f] = piVar1 + 1;
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)(param_1 + 6);
  }
  iVar3 = param_1[0x20];
  if (param_1[0x1f] == *piVar2 + iVar3 * 4) {
    uVar5 = ((uint)(iVar3 * 3) >> 1) + 1;
    if (iVar3 == 0) {
      uVar5 = 1;
    }
    FUN_005ceab0(uVar5);
  }
  piVar1 = (int *)param_1[0x1f];
  param_1[0x1f] = piVar1 + 1;
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)(param_1 + 10);
  }
  iVar3 = param_1[0x20];
  if (param_1[0x1f] == *piVar2 + iVar3 * 4) {
    uVar5 = ((uint)(iVar3 * 3) >> 1) + 1;
    if (iVar3 == 0) {
      uVar5 = 1;
    }
    FUN_005ceab0(uVar5);
  }
  piVar1 = (int *)param_1[0x1f];
  param_1[0x1f] = piVar1 + 1;
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)(param_1 + 0xe);
  }
  iVar3 = param_1[0x20];
  if (param_1[0x1f] == *piVar2 + iVar3 * 4) {
    uVar5 = ((uint)(iVar3 * 3) >> 1) + 1;
    if (iVar3 == 0) {
      uVar5 = 1;
    }
    FUN_005ceab0(uVar5);
  }
  piVar1 = (int *)param_1[0x1f];
  param_1[0x1f] = piVar1 + 1;
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)(param_1 + 0x16);
  }
  iVar3 = param_1[0x20];
  if (param_1[0x1f] == *piVar2 + iVar3 * 4) {
    uVar5 = ((uint)(iVar3 * 3) >> 1) + 1;
    if (iVar3 == 0) {
      uVar5 = 1;
    }
    FUN_005ceab0(uVar5);
  }
  piVar2 = (int *)param_1[0x1f];
  param_1[0x1f] = piVar2 + 1;
  if (piVar2 != (int *)0x0) {
    *piVar2 = (int)(param_1 + 0x1a);
  }
  FUN_00627020(0x20);
  FUN_00627020(0x20);
  FUN_00627020(0x80);
  FUN_00627020(0x20);
  FUN_00627020(0x20);
  FUN_00627020(0x20);
  FUN_00627020(0x20);
  piVar2 = FUN_00571db0();
  iVar3 = FUN_00401063(0x30,0x10,0,0,piVar2);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0062b670(param_1);
  }
  param_1[0x23] = uVar4;
  piVar2 = FUN_0062cde0();
  FUN_0062ccc0(piVar2);
  return param_1;
}

