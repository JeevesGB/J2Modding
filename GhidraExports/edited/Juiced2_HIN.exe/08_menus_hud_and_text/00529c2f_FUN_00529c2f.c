// FUN_00529c2f at 00529c2f

undefined4 __thiscall FUN_00529c2f(void *this,void *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = *(int *)((int)param_1 + 0x148);
  if (iVar1 == 0xc) {
    iVar2 = *(int *)((int)this + 0xc);
    bVar3 = false;
    if (iVar2 == 1) {
      FUN_005520a0(0,0);
      FUN_00551ae0(*(int *)((int)param_1 + 0xcc),1,"Net2_CustomRaceHub");
      goto LAB_00529c87;
    }
  }
  else {
LAB_00529c87:
    if (iVar1 == 5) {
      if (*(int *)((int)this + 0xc) == 3) {
        FUN_005520a0(0,0);
        DAT_007988e0 = *(undefined4 *)((int)this + 0x10);
        DAT_007988e8 = *(undefined4 *)((int)this + 0x14);
        DAT_007988dc = *(undefined4 *)((int)this + 0x18);
        DAT_007989ec = *(undefined4 *)((int)this + 0x1c);
        FUN_004c64f7();
        FUN_00551ae0(*(int *)((int)param_1 + 0xcc),1,"Net2_SessionListCustomRace");
        return 1;
      }
      if (2 < *(int *)((int)this + 0xc)) goto LAB_00529d46;
      FUN_005520a0(0,0);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      FUN_00529dea((int)this);
      FUN_00529d59(param_1,(int)this);
    }
    if (iVar1 != 0xc) goto LAB_00529d46;
    iVar2 = *(int *)((int)this + 0xc);
    bVar3 = iVar2 == 1;
  }
  if (!bVar3 && 0 < iVar2) {
    FUN_005520a0(0,0);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
    FUN_00529d59(param_1,(int)this);
  }
LAB_00529d46:
  FUN_00529fee(param_1);
  return 1;
}

