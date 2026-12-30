// FUN_004dcbfc at 004dcbfc

undefined4 __thiscall FUN_004dcbfc(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x148);
  FUN_004d1876();
  iVar1 = FUN_00675d40("topcolour");
  iVar2 = FUN_004d1876();
  if (*(int *)(iVar2 + 0x8a0) == 0) {
    FUN_004d1876();
    iVar2 = FUN_004d1f59(1);
    if (iVar2 != 0) {
      iVar2 = FUN_004d1876();
      *(undefined4 *)(iVar2 + 0x8a0) = 1;
    }
  }
  if (iVar3 == 3) {
    if ((*(int *)(iVar1 + 0x44) - *(int *)(iVar1 + 0x40)) / 0xec == 0) {
      return 1;
    }
    if (*(int *)((int)this + 0x20) < 1) {
      return 1;
    }
    *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + -1;
  }
  else {
    if (iVar3 != 4) {
      if (iVar3 != 0xc) {
        return 1;
      }
      FUN_005520a0(0,0);
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_TopsDesign");
      return 1;
    }
    if ((*(int *)(iVar1 + 0x44) - *(int *)(iVar1 + 0x40)) / 0xec + -1 <= *(int *)((int)this + 0x20))
    {
      return 1;
    }
    *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
  }
  iVar3 = FUN_004d1876();
  *(undefined4 *)(iVar3 + 0x8a0) = 0;
  FUN_004d1876();
  FUN_00674870();
  FUN_004d1876();
  iVar3 = *(int *)((int)this + 0x20);
  iVar1 = FUN_004d0353();
  FUN_00674840(iVar1,iVar3);
  FUN_004d1876();
  FUN_004d1f59(1);
  return 1;
}

