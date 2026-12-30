// FUN_006ae037 at 006ae037

undefined4 __thiscall FUN_006ae037(void *this,int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  void *this_00;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_006a9f13((int)this,-600);
    uVar1 = 0;
  }
  else {
    piVar2 = (int *)(*(code *)PTR__malloc_007651bc)(4);
    uVar1 = 0;
    if (piVar2 != (int *)0x0) {
      *piVar2 = param_1;
      this_00 = _malloc(0xc);
      if (this_00 == (void *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_006ac6d5(this_00,piVar2);
      }
      FUN_006a9fc6((void *)((int)this + 0x50),iVar3);
      uVar1 = 1;
    }
  }
  return uVar1;
}

