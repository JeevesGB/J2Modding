// FUN_0044a249 at 0044a249

undefined4 __thiscall FUN_0044a249(void *this,int param_1)

{
  byte *pbVar1;
  char *pcVar2;
  int iVar3;
  char *this_00;
  char *extraout_ECX;
  char *extraout_ECX_00;
  char *extraout_ECX_01;
  char *extraout_ECX_02;
  undefined4 extraout_EDX;
  
  if (*(int *)((int)this + 0x18) == 0) {
    FUN_0044a47e((int)this);
    this_00 = extraout_ECX_00;
  }
  else {
    FUN_0044a930();
    iVar3 = DAT_007992b4;
    pcVar2 = (char *)FUN_004f7790(DAT_007992b4);
    this_00 = (char *)(int)*(char *)(iVar3 + 0x18);
    if (this_00 == pcVar2) {
      *(float *)((int)this + 0x14) =
           *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)((int)this + 0x14);
    }
    if (2.0 < *(float *)((int)this + 0x14)) {
      pcVar2 = (char *)FUN_004f7790(iVar3);
      this_00 = (char *)(int)*(char *)(iVar3 + 0x18);
      if (this_00 == pcVar2) {
        *(undefined4 *)((int)this + 0x18) = 0;
        FUN_004f782a(this_00,extraout_EDX);
        this_00 = extraout_ECX;
      }
    }
  }
  if (1.5 < *(float *)((int)this + 0xc)) {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    *pbVar1 = *pbVar1 & 0xfe;
  }
  if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
    iVar3 = FUN_0052b559(this_00,0);
    this_00 = extraout_ECX_01;
    if (iVar3 != 0) {
      (**(code **)(*(int *)this + 0x18))(param_1);
      this_00 = extraout_ECX_02;
    }
  }
  FUN_0052b1a2(this_00);
  if ((*(int *)(DAT_007992b0 + 0x2c) == 0) || (*(int *)((int)this + 0x10) != 0)) {
    iVar3 = FUN_0041c39c(*(int **)(*(int *)(DAT_007a08e8 + 0x48) + 0x28));
    if ((iVar3 != 0) && (1.5 < *(float *)((int)this + 0xc))) {
      FUN_0044a3a4((int)this);
    }
  }
  return 1;
}

