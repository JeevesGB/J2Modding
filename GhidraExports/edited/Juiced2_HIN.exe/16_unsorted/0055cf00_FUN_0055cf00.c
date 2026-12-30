// FUN_0055cf00 at 0055cf00

undefined4 __thiscall FUN_0055cf00(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 8))();
  iVar1 = *(int *)((int)this + 0xc);
  if (*(int *)((int)this + 0x10) == 7) {
    FUN_0055fe00();
    FUN_00564870(iVar1,iVar2);
    FUN_00565d10();
    return 1;
  }
  FUN_0055fe00();
  FUN_00564870(iVar1,iVar2);
  return 1;
}

