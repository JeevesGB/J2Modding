// FUN_0043b56c at 0043b56c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0043b56c(void *this,int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *this_00;
  void *this_01;
  void *this_02;
  float fVar4;
  
  iVar3 = *(int *)(param_1 + 0x148);
  iVar2 = FUN_00516b31(-1);
  iVar2 = FUN_0051b07e(iVar2);
  if ((iVar2 == 0) && (*(int *)(*(int *)(DAT_007a08e8 + 0x374) + 0x10) == 0)) {
    FUN_0040a185(4,1);
  }
  if ((*(int *)(DAT_007a08e8 + 0x41c) != 3) && (*(int *)((int)this + 0x18) == 0)) {
    bVar1 = false;
    if (iVar3 == 8) {
      if ((*(byte *)(*(int *)(param_1 + 0x164) + 0x7c) & 1) != 0) goto LAB_0043b624;
      bVar1 = true;
    }
    if ((iVar3 == 0xc) && ((*(byte *)(*(int *)(param_1 + 0x164) + 0x79) & 1) == 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      *(undefined4 *)((int)this + 0x20) = 0;
      *(undefined4 *)((int)this + 0x28) = 0x3e99999a;
      *(undefined4 *)((int)this + 0x24) = 500;
      FUN_00551ae0(*(int *)(param_1 + 0xcc),7,"");
    }
  }
LAB_0043b624:
  iVar2 = DAT_007a08e8;
  if (*(int *)((int)this + 0x20) == 0) {
    FUN_0043c329((int)this);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = 1;
    fVar4 = *(float *)((int)this + 0x28) - *(float *)(*(int *)(iVar2 + 4) + 0x24);
    *(float *)((int)this + 0x28) = fVar4;
    if (fVar4 < 0.0) {
      *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 1;
      FUN_005520a0(0,0);
      *(float *)((int)this + 0x28) = *(float *)((int)this + 0x28) + 0.1;
      FUN_0043b8f4((int)this);
    }
  }
  if (*(int *)(DAT_007a08e8 + 0x41c) != 3) {
    return 1;
  }
  FUN_00508039();
  FUN_0052b1a2(extraout_ECX);
  this_00 = extraout_ECX_00;
  if (iVar3 == 3) {
    this_00 = DAT_007992a4;
    if (DAT_0077fd8c < *(int *)((int)DAT_007992a4 + 4) + -1) {
      DAT_0077fd8c = DAT_0077fd8c + 1;
      iVar2 = *(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + (int)DAT_007992a4) + 8) * 0x78 + 4 +
              DAT_007992b8;
      FUN_0043b8a2(iVar2,(int)this,iVar2);
      FUN_0043b8f4((int)this);
      this_00 = extraout_ECX_01;
      goto LAB_0043b6f3;
    }
  }
  else {
LAB_0043b6f3:
    if ((iVar3 == 4) && (0 < DAT_0077fd8c)) {
      DAT_0077fd8c = DAT_0077fd8c + -1;
      iVar2 = *(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + (int)DAT_007992a4) + 8) * 0x78 + 4 +
              DAT_007992b8;
      FUN_0043b8a2(iVar2,(int)this,iVar2);
      FUN_0043b8f4((int)this);
      this_00 = extraout_ECX_02;
    }
  }
  bVar1 = false;
  if (iVar3 == 8) {
    if ((*(byte *)(*(int *)(param_1 + 0x164) + 0x7c) & 1) == 0) {
      bVar1 = true;
      goto LAB_0043b754;
    }
LAB_0043b76e:
    if ((*(int *)(DAT_007a08e8 + 0x434) == 0) || (iVar3 = FUN_0052b559(this_00,0), iVar3 == 0))
    goto LAB_0043b7ba;
  }
  else {
LAB_0043b754:
    if ((iVar3 == 0xc) &&
       (this_00 = *(void **)(param_1 + 0x164), (*(byte *)((int)this_00 + 0x79) & 1) == 0)) {
      bVar1 = true;
    }
    if (!bVar1) goto LAB_0043b76e;
  }
  FUN_00551ae0(*(int *)(param_1 + 0xcc),7,"");
  _DAT_0077ffc8 = 0xffffffff;
  FUN_004152a3(this_01,"GridPreview_CharacterAndCar",1,0,0);
LAB_0043b7ba:
  if ((((*(int *)(DAT_007a08e8 + 0x434) != 0) && (*(int *)(DAT_007992a8 + 0x34) == 0)) &&
      (FUN_0050900c(0x77fd78,param_1,0), *(int *)(DAT_007a08e8 + 0x434) != 0)) &&
     (iVar3 = FUN_0043b82f(), iVar3 != 0)) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),7,"");
    _DAT_0077ffc8 = 0xffffffff;
    FUN_004152a3(this_02,"GridPreview_CharacterAndCar",1,0,0);
  }
  return 1;
}

