// FUN_0043c7da at 0043c7da

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0043c7da(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_005172a5();
  if (iVar2 == 0) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Career_Hub");
    FUN_00517369(DAT_007992bc);
  }
  else {
    iVar3 = FUN_005172a5();
    iVar1 = DAT_007992bc;
    iVar2 = DAT_007992b8;
    *(int *)((int)this + 0x10) = iVar3;
    *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(iVar3 + 0x38);
    iVar2 = *(int *)(iVar1 + 0x74) * 0x78 + 4 + iVar2;
    FUN_0043b8a2(iVar2,0x779ac0,iVar2);
    _DAT_00779ae0 = 0;
    _DAT_00779ae8 = 0x3e99999a;
    _DAT_00779ae4 = 500;
    FUN_00551ae0(*(int *)(param_1 + 0xcc),6,"CarLogBook");
  }
  return 1;
}

