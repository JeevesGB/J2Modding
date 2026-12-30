// FUN_004ee7d8 at 004ee7d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004ee7d8(void *this,int param_1)

{
  int *piVar1;
  void *this_00;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  
  iVar6 = *(int *)(param_1 + 0x148);
  iVar2 = FUN_0056a1a0("menu",0);
  iVar8 = DAT_007a08e8;
  iVar3 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  iVar4 = FUN_00555d30();
  fVar7 = *(float *)((int)this + 0xc) - *(float *)(*(int *)(iVar8 + 4) + 0x24);
  *(float *)((int)this + 0xc) = fVar7;
  if ((fVar7 < 0.0) && (iVar5 = (int)*(float *)(iVar4 + 0x10c), iVar5 != *(int *)((int)this + 0x10))
     ) {
    if (iVar5 == -1) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(**(int **)(*(int *)(iVar8 + 0x4c) + 0x40) + 0x354 + iVar5 * 0x10c);
    }
    FUN_0051a14a(iVar8);
    FUN_004ee75e((int)*(float *)(iVar4 + 0x10c));
    piVar1 = *(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
    if (piVar1 != (int *)0x0) {
      FUN_0056f0c0();
    }
    (**(code **)(*piVar1 + 0x28))(*(int *)(iVar3 + 0x214) + 0x18,DAT_007a08e8 + 4,1);
    iVar8 = DAT_007a08e8;
    *(undefined4 *)((int)this + 0xc) = 0x7f7fffff;
    fVar7 = *(float *)(iVar4 + 0x10c);
    *(int *)((int)this + 0x10) = (int)fVar7;
    *(int *)(*(int *)(*(int *)(iVar8 + 0x4c) + 0x40) + 0x25c0) = (int)fVar7;
    FUN_005520a0(0,0);
    FUN_0056f0d0();
  }
  if (*(float *)(*(int *)(iVar3 + 0x214) + 0xb3c) == 0.0) {
    *(uint *)(iVar2 + 0x154) = *(uint *)(iVar2 + 0x154) | 0x400;
    if (2 < iVar6) {
      if (iVar6 < 5) {
        *(undefined4 *)((int)this + 0xc) = 0x3e99999a;
      }
      else if (iVar6 == 5) {
        if (*(int *)((int)this + 0x10) != -1) {
          DAT_007aa09c = 0xffffffff;
          DAT_007aa0a0 = 0xffffffff;
          DAT_007aa0a4 = 0;
          _DAT_007aa0ac = 0xffffffff;
          _DAT_007aa0b0 = 0xffffffff;
          _DAT_007aa0b4 = 0;
          _DAT_007aa0bc = 0xffffffff;
          _DAT_007aa0c0 = 0xffffffff;
          _DAT_007aa0c4 = 0;
          _DAT_007aa0cc = 0xffffffff;
          _DAT_007aa0d0 = 0xffffffff;
          _DAT_007aa0d4 = 0;
          _DAT_007aa0dc = 0xffffffff;
          _DAT_007aa0e0 = 0xffffffff;
          _DAT_007aa0e4 = 0;
          _DAT_007aa11c = 0xffffffff;
          _DAT_007aa120 = 0xffffffff;
          _DAT_007aa124 = 0;
        }
        iVar8 = FUN_004e9a1b(param_1,*(void **)((int)this + 0x10));
        if (iVar8 != 0) {
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_visual_main");
          FUN_005520a0(0,0);
        }
      }
      else if (iVar6 == 0xc) {
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_visual_main");
        FUN_005520a0(0,0);
        FUN_004ee75e(*(int *)((int)this + 0x14));
      }
    }
  }
  else {
    *(uint *)(iVar2 + 0x154) = *(uint *)(iVar2 + 0x154) & 0xfffffbff;
  }
  FUN_00478e57(*(int *)(iVar3 + 0x214),0);
  iVar8 = DAT_007a08e8;
  this_00 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  *(float *)((int)this_00 + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
  *(float *)((int)this_00 + 0x48c) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 400);
  FUN_0041293c(this_00,*(float *)(*(int *)(param_1 + 0xcc) + 0x19c));
  FUN_004129be(*(void **)(*(int *)(iVar8 + 0x3a4) + 0x66c),
               *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
  if (DAT_007a08ec != 0) {
    if ((iVar6 == 1) && (DAT_0076b3e4 = DAT_0076b3e4 + -1, DAT_0076b3e4 < 0)) {
      DAT_0076b3e4 = 0;
    }
    else if (iVar6 == 2) {
      iVar6 = DAT_0076b3e4 + 1;
      DAT_0076b3e4 = 5;
      if (iVar6 < 6) {
        DAT_0076b3e4 = iVar6;
      }
    }
  }
  return 1;
}

