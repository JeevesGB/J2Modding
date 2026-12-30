// FUN_00437de8 at 00437de8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00437de8(void *this,int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  void *this_00;
  float fVar4;
  
  iVar3 = DAT_007a08e8;
  fVar1 = DAT_0078f2a4;
  if (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x30) == 0) {
    fVar4 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)((int)this + 0x10);
    *(float *)((int)this + 0x10) = fVar4;
    if (fVar1 < fVar4) {
      iVar2 = (**(code **)(**(int **)(iVar3 + 0x3dc) + 0x50))(0,*(undefined4 *)((int)this + 0x14));
      iVar3 = DAT_007a08e8;
      if (iVar2 == 0) {
        *(float *)((int)this + 0x10) = DAT_0078f2a4;
      }
      else {
        *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x3dc) + 8) = 0;
        FUN_00426119();
        FUN_00428557();
        *(undefined4 *)(DAT_007a08e8 + 0x3ac) = 1;
        FUN_00551ae0(*(int *)(param_1 + 0xcc),2,"loadstart");
        _DAT_007a0940 = _DAT_007a0940 + 1;
        iVar3 = DAT_007a08e8;
      }
    }
  }
  iVar2 = *(int *)(*(int *)(iVar3 + 0x18) + 0x28);
  if (-1 < iVar2) {
    DAT_007a0b58 = iVar2;
    *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x28) = 1;
    *(undefined4 *)(*(int *)(iVar3 + 0x3a4) + 0x748) =
         *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x50) + 0x2c) + 0x30);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"CreateOrLoadSave");
    FUN_004152a3(this_00,"StartToMain",0,0,0);
  }
  return 1;
}

