// FUN_004bc022 at 004bc022

undefined4 __thiscall FUN_004bc022(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x148);
  FUN_004a8b2b();
  FUN_004a919e((int)this + 0xc,1);
  if (iVar1 == 1) {
    iVar1 = *(int *)((int)this + 0x3c);
    if (iVar1 == 0) {
      return 1;
    }
    FUN_004b9cb3("SELECT",(int *)((int)this + 0x6c),0.0,*(float *)((int)this + 0x44));
    iVar1 = iVar1 + -1;
  }
  else if (iVar1 == 2) {
    iVar1 = *(int *)((int)this + 0x3c);
    if (iVar1 == (*(int *)((int)this + 0x70) - *(int *)((int)this + 0x6c)) / 0x4c + -1) {
      return 1;
    }
    FUN_004b9cb3("SELECT",(int *)((int)this + 0x6c),0.0,-0.0 - *(float *)((int)this + 0x44));
    iVar1 = iVar1 + 1;
  }
  else {
    if (iVar1 != 5) {
      if (iVar1 != 0xc) {
        return 1;
      }
      FUN_004b9dc0(0,0);
      FUN_005520a0(0,0);
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"dnalab_retail_code");
      *(undefined4 *)(DAT_007a08e8 + 0x3c4) = 0;
      return 1;
    }
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"racelab_carcrew_sel");
    iVar1 = 0;
  }
  FUN_004b9dc0(iVar1,0);
  return 1;
}

