// FUN_005409a0 at 005409a0

undefined4 __thiscall FUN_005409a0(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  byte unaff_SI;
  int iVar3;
  undefined4 *unaff_retaddr;
  
  iVar3 = param_1 * 0x2c;
  iVar1 = (**(code **)(*(int *)(iVar3 + *(int *)((int)this + 0xc0)) + 0x34))();
  if (iVar1 == 0) {
    return 1;
  }
  piVar2 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0xc0) + iVar3) + 0x34))();
  iVar1 = (**(code **)(*piVar2 + 0x24))(piVar2,&param_1);
  if (iVar1 == 0) {
    if ((unaff_SI & 4) != 0) {
      *unaff_retaddr = 4;
      return 0;
    }
    if ((unaff_SI & 1) != 0) {
      *unaff_retaddr = 3;
      return 0;
    }
  }
  *unaff_retaddr = 0;
  return 0;
}

