// FUN_004f6fc5 at 004f6fc5

void __thiscall FUN_004f6fc5(void *this,int *param_1,int param_2,int param_3)

{
  void *this_00;
  int iVar1;
  int iVar2;
  int *piVar3;
  void *this_01;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  ulonglong uVar8;
  undefined1 local_c;
  
  iVar4 = *(int *)(DAT_007a08e8 + 0x41c);
  if (iVar4 == 0xb) {
    return;
  }
  if (iVar4 == 9) {
    return;
  }
  if (iVar4 == 10) {
    return;
  }
  iVar4 = param_1[1];
  iVar2 = param_1[0xb];
  if (param_1[0xc] != 0) {
    return;
  }
  if ((((*(int *)(DAT_007a08e8 + 0x434) != 0) && (param_3 == 0)) && (*(int *)(param_1[4] + 4) != 1))
     && (*(int *)(param_1[4] + 4) != 2)) {
    return;
  }
  param_1[0xc] = 1;
  FUN_0045e54b();
  iVar5 = *(int *)(iVar2 + 0x270);
  *(undefined4 *)(iVar5 + 0xf8) = 0;
  *(undefined4 *)(iVar5 + 0xf0) = 0x447a0000;
  *(undefined4 *)(iVar5 + 400) = 1;
  *(undefined4 *)(iVar5 + 0xec) = 0x41200000;
  FUN_0048f065((int *)(iVar5 + 0x268),5);
  FUN_0045d6a0();
  if (((*(int **)(iVar2 + 0x278) != (int *)0x0) &&
      (FUN_004717f9(*(int **)(iVar2 + 0x278)), *(int *)(DAT_007992a8 + 0x18) == 0xb)) &&
     (uVar8 = FUN_006bc496(), *(uint *)(*(int *)(iVar2 + 0x278) + 0x7c) < (uint)uVar8)) {
    param_2 = 1;
  }
  piVar3 = DAT_007992a4;
  if (param_2 == 0) {
    iVar1 = DAT_007992a4[1];
    iVar5 = 0;
    if (0 < iVar1) {
      piVar3 = (int *)((int)this + 0x20);
      do {
        if (*piVar3 == 0) break;
        iVar5 = iVar5 + 1;
        piVar3 = piVar3 + 9;
      } while (iVar5 < iVar1);
      goto LAB_004f7127;
    }
  }
  else {
    param_1[3] = 1;
    iVar1 = piVar3[1];
    iVar5 = iVar1 + -1;
    if (-1 < iVar5) {
      piVar3 = (int *)(iVar5 * 0x24 + 0x20 + (int)this);
      do {
        if (*piVar3 == 0) break;
        iVar5 = iVar5 + -1;
        piVar3 = piVar3 + -9;
      } while (-1 < iVar5);
    }
LAB_004f7127:
    if (iVar5 == -1) {
      return;
    }
  }
  if (iVar5 == iVar1) {
    return;
  }
  if (*(int *)(DAT_007992a8 + 0x18) == 10) {
    iVar5 = **(int **)(iVar2 + 0x274);
  }
  if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
    iVar2 = iVar5 * 0x24 + 0x18 + (int)this;
    *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(*(int *)(param_1[0xb] + 0x278) + 0x7c);
  }
  else {
    iVar2 = iVar5 * 0x24 + 0x18 + (int)this;
    *(undefined4 *)(iVar2 + 0x20) = 0;
  }
  *(int *)(iVar2 + 0x18) = param_2;
  iVar1 = DAT_007992b8;
  *(undefined4 *)(iVar2 + 8) = 1;
  *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(*(int *)(param_1[0xb] + 0x270) + 0x164);
  *(int *)(iVar2 + 0x10) = *(int *)(param_1[4] + 8) * 0x78 + 4 + iVar1;
  local_c = (undefined1)iVar4;
  *(int **)(iVar2 + 0x14) = param_1;
  *(undefined1 *)(iVar2 + 0xc) = local_c;
  fVar6 = (float)*param_1;
  FUN_004f9ff8((int *)*DAT_007992b0,0xf,(int)fVar6,(int)(float)iVar5,0);
  FUN_004f743e(param_1);
  iVar4 = 0;
  piVar3 = DAT_007992a4;
  if (0 < DAT_007992a4[1]) {
    piVar3 = DAT_007992a4 + 0xe;
    do {
      if ((*(int *)(piVar3[-8] + 4) == 1) && (*piVar3 == 0)) goto LAB_004f7279;
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 0x20;
    } while (iVar4 < DAT_007992a4[1]);
  }
  iVar4 = FUN_0041c36f(piVar3,0);
  if (iVar4 != 0) {
    iVar4 = *(int *)(iVar4 + 0x10);
    fVar6 = 0.0;
    *(undefined4 *)(iVar4 + 0x168) = 0;
    *(undefined4 *)(iVar4 + 0x16c) = 0;
    FUN_00401841();
  }
  if (*(int *)(DAT_007a08e8 + 0x41c) != 8) {
    FUN_00408e32(7);
  }
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0xb00) == 0) {
    FUN_00420e20();
  }
LAB_004f7279:
  iVar4 = DAT_007992a8;
  if (*(int *)(DAT_007992a8 + 0x18) == 0xc) {
    FUN_004f75dc((int)this + 0x20);
  }
  else if (*(int *)(DAT_007992a8 + 0x18) != 10) {
    FUN_004f7693((int)this + 0x20);
    FUN_004f7693((int)this + 0x140);
    goto LAB_004f72c3;
  }
  if (*(int *)(iVar4 + 0x18) != 10) {
    FUN_004f75dc((int)this + 0x140);
  }
LAB_004f72c3:
  if (DAT_007a9548 != 0) {
    FUN_004c76f4(param_2,*(int *)(*(int *)(param_1[0xb] + 0x270) + 0x164));
  }
  iVar2 = FUN_004f7790((int)this);
  iVar4 = DAT_007a08e8;
  if (*(char *)((int)this + 0x18) == iVar2) {
    *(undefined4 *)((int)this + 0x260) = 1;
    if ((*(int *)(iVar4 + 0x41c) != 7) && (*(int *)(iVar4 + 0x41c) != 8)) {
      FUN_00408e32(7);
    }
  }
  iVar2 = DAT_007992bc;
  iVar4 = *(int *)(DAT_007992bc + 0x68);
  iVar5 = FUN_0051fa28();
  if ((iVar5 != 0) && (*(int *)((int)DAT_007992b4 + 0x140) != 0)) {
    iVar5 = *(int *)((int)DAT_007992b4 + 0x14c);
    *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar5 + 0x18);
    fVar7 = (float)(&DAT_0076c918)[(int)*(float *)(iVar5 + 0x1c) * 3] * *(float *)(iVar5 + 0x18) +
            *(float *)(iVar4 + 0x34);
    *(float *)(iVar4 + 0x34) = fVar7;
    FUN_004f6545();
    *(float *)(iVar4 + 0x38) = fVar7 - fVar6;
  }
  FUN_00517ead(*(int *)(iVar2 + 0x38));
  iVar4 = FUN_004f7790((int)this);
  if (*(char *)((int)this + 0x18) == iVar4) {
    if (*(int *)(DAT_007992a8 + 0x14) == 1) {
      FUN_004f562f();
    }
    iVar4 = FUN_004f6235(DAT_007992a4,0);
    if (iVar4 != 0) {
      iVar4 = FUN_004f6235(this_01,0);
      FUN_004c9a98(iVar4);
    }
    FUN_004c9e6d();
  }
  FUN_004f7ba7();
  this_00 = DAT_007992b4;
  if ((*(int *)(DAT_007992a8 + 0x18) == 6) && (*(int *)((int)DAT_007992b4 + 0x1c) == 0)) {
    if ((*(int *)((int)this + 0x140) == 0) ||
       (*(int *)(*(int *)(*(int *)((int)this + 0x14c) + 0x10) + 4) != 1)) {
      iVar4 = 7;
    }
    else {
      iVar4 = 1;
    }
    iVar2 = FUN_004f6235(DAT_007992a4,0);
    FUN_004f7912(this_00,iVar2,iVar4);
  }
  if (*(int *)(DAT_007a08e8 + 0x41c) != 0xb) {
    iVar4 = FUN_00516b31(-1);
    FUN_0051adfa(iVar4);
  }
  return;
}

