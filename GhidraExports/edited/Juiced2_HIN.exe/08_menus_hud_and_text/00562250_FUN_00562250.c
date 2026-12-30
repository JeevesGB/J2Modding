// FUN_00562250 at 00562250

undefined4 __thiscall FUN_00562250(void *this,int *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  uint uVar4;
  char *this_00;
  float10 fVar5;
  float in_XMM0_Da;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  undefined4 local_28;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  iVar3 = FUN_00546f40(this,param_1);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = *(int *)((int)this + 0x3c);
  if (*(int *)((int)this + 0x158) == 0) {
    FUN_00548dc0((int)this);
    pcVar1 = *(code **)(*(int *)this + 0x1c);
    *(float *)((int)this + 0x15c) =
         in_XMM0_Da * *(float *)(iVar3 + 0xe4) * *(float *)(iVar3 + 0xd8) * DAT_0078baec;
    fVar7 = *(float *)(iVar3 + 0xe4);
    fVar8 = *(float *)(iVar3 + 0xd0);
    fVar9 = *(float *)(iVar3 + 0xd8);
    fVar5 = (float10)(*pcVar1)();
    fVar10 = *(float *)(iVar3 + 0xe4);
    fVar11 = *(float *)(iVar3 + 0xd0);
    fVar6 = fVar10 * *(float *)(iVar3 + 0xd8);
    fStack_18 = (float)((float10)*(float *)((int)this + 0x15c) +
                        (float10)*(float *)((int)this + 0x15c) + fVar5 * (float10)(fVar7 * fVar9) +
                       (float10)(fVar8 * fVar7));
    fVar7 = fVar6;
    (**(code **)(*(int *)this + 0x1c))();
    fVar5 = (float10)FUN_00548dc0((int)this);
    fStack_10 = (float)(((fVar5 + (float10)fVar7) * (float10)fVar6 + (float10)(fVar11 * fVar10)) -
                       ((float10)*(float *)((int)this + 0x15c) +
                       (float10)*(float *)((int)this + 0x15c)));
    FUN_00542ae0(extraout_ECX);
    *(float *)((int)this + 0x15c) =
         fVar7 * *(float *)(iVar3 + 0xe8) * *(float *)(iVar3 + 0xdc) * 0.4;
    fVar8 = *(float *)(iVar3 + 0xe8);
    fVar9 = *(float *)(iVar3 + 0xd4) * fVar8;
    fVar10 = *(float *)(iVar3 + 0xdc) * fVar8;
    FUN_00542ae0((int)this);
    fVar5 = (float10)(**(code **)(*(int *)this + 0x20))();
    fVar7 = *(float *)((int)this + 0x15c);
    fVar5 = (fVar5 + (float10)(fVar8 * 0.5)) * (float10)fVar10 + (float10)fVar9;
    fStack_14 = (float)fVar5 - fVar7;
    fStack_c = fVar7 * 2.0 + fStack_14;
  }
  else {
    FUN_00542ae0((int)this);
    pcVar1 = *(code **)(*(int *)this + 0x20);
    *(float *)((int)this + 0x15c) =
         in_XMM0_Da * *(float *)(iVar3 + 0xe8) * *(float *)(iVar3 + 0xdc) * DAT_0078baec;
    fVar7 = *(float *)(iVar3 + 0xe8);
    fVar8 = *(float *)(iVar3 + 0xd4);
    fVar9 = *(float *)(iVar3 + 0xdc);
    fVar5 = (float10)(*pcVar1)();
    fVar10 = *(float *)(iVar3 + 0xe8);
    fVar11 = fVar10 * *(float *)(iVar3 + 0xd4);
    fVar6 = *(float *)(iVar3 + 0xdc) * fVar10;
    fStack_14 = (float)((float10)*(float *)((int)this + 0x15c) +
                        (float10)*(float *)((int)this + 0x15c) + fVar5 * (float10)(fVar9 * fVar7) +
                       (float10)(fVar7 * fVar8));
    fVar5 = (float10)(**(code **)(*(int *)this + 0x20))();
    FUN_00542ae0((int)this);
    fStack_c = ((fVar10 + (float)fVar5) * fVar6 + fVar11) -
               (*(float *)((int)this + 0x15c) + *(float *)((int)this + 0x15c));
    FUN_00548dc0((int)this);
    *(float *)((int)this + 0x15c) =
         fVar10 * *(float *)(iVar3 + 0xe4) * *(float *)(iVar3 + 0xd8) * 0.4;
    fVar8 = *(float *)(iVar3 + 0xe4);
    fVar9 = *(float *)(iVar3 + 0xd0);
    fVar11 = fVar8 * *(float *)(iVar3 + 0xd8);
    fVar10 = fVar11;
    FUN_00548dc0(extraout_ECX_00);
    fVar5 = (float10)(**(code **)(*(int *)this + 0x1c))();
    fVar7 = *(float *)((int)this + 0x15c);
    fVar5 = (fVar5 + (float10)(fVar10 * 0.5)) * (float10)fVar11 + (float10)(fVar9 * fVar8);
    fStack_18 = (float)fVar5 - fVar7;
    fStack_10 = fVar7 * 2.0 + fStack_18;
  }
  iVar3 = *(int *)((int)this + 0x40);
  local_28 = -0xcdcdce;
  if (iVar3 != 0) {
    fStack_18 = *(float *)(iVar3 + 0x2c) + fStack_18;
    fStack_14 = *(float *)(iVar3 + 0x30) + fStack_14;
    fStack_10 = *(float *)(iVar3 + 0x2c) + fStack_10;
    fStack_c = *(float *)(iVar3 + 0x30) + fStack_c;
    uVar4 = *(uint *)(iVar3 + 0x3c) >> 3 & 0x1f;
    if ((uVar4 == 9) || (uVar4 == 10)) {
      *(char *)((int)this + 0x157) = (char)(int)(*(float *)(iVar3 + 0x28) * 255.0);
    }
    uVar4 = *(uint *)(iVar3 + 0x3c) >> 3 & 0x1f;
    if ((uVar4 == 9) || (uVar4 == 10)) {
      local_28 = CONCAT13((char)(int)(*(float *)(iVar3 + 0x28) * 255.0),0x323232);
    }
  }
  if (*(int *)((int)this + 0x158) == 0) {
    fStack_18 = (fStack_10 - fStack_18) * *(float *)((int)this + 0x14c) + fStack_18;
    fStack_14 = (float)fVar5;
  }
  else {
    fStack_14 = (fStack_c - fStack_14) * *(float *)((int)this + 0x14c) + fStack_14;
    fStack_18 = (float)fVar5;
  }
  fStack_c = fVar7 + fStack_14;
  fStack_10 = fVar7 + fStack_18;
  fStack_14 = fStack_14 - fVar7;
  fStack_18 = fStack_18 - fVar7;
  if (*(byte *)((int)this + 0x140) == 0xff) {
    this_00 = (char *)0x0;
  }
  else {
    this_00 = *(char **)(DAT_007abf90 + (uint)*(byte *)((int)this + 0x140) * 4);
  }
  if (*(int *)((int)this + 0x160) == 0) {
    iVar3 = (int)this + 0x16c;
    iVar12 = local_28;
    if (*(int *)((int)this + 0x16c) == 0) {
LAB_005627a9:
      FUN_005ebb90(&fStack_18,iVar12,local_28,iVar12,iVar12);
      return 1;
    }
    if ((this_00 == (char *)0x0) || (*this_00 == '\0')) {
      local_28 = *(int *)((int)this + 0x154);
LAB_00562767:
      uVar2 = *(undefined4 *)((int)this + 0x154);
      FUN_005ebe40((int)param_1,iVar3,&fStack_18,&fStack_10,uVar2,uVar2,local_28,uVar2,0,0,0);
      return 1;
    }
  }
  else {
    local_28 = *(int *)((int)this + 0x154);
    iVar3 = (int)this + 0x170;
    if ((*(int *)((int)this + 0x170) == 0) &&
       (iVar3 = (int)this + 0x16c, *(int *)((int)this + 0x16c) == 0)) {
      iVar12 = *(int *)((int)this + 0x154);
      goto LAB_005627a9;
    }
    if (this_00 == (char *)0x0) goto LAB_00562767;
  }
  FUN_005ec1b0(this_00,(int)param_1,iVar3,&fStack_18,&fStack_10,*(undefined4 *)((int)this + 0x154),
               *(undefined4 *)((int)this + 0x154));
  return 1;
}

