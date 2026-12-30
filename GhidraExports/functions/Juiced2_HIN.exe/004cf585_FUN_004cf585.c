// FUN_004cf585 at 004cf585

void __thiscall FUN_004cf585(void *this,undefined4 param_1)

{
  int *piVar1;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *this_00;
  int iVar2;
  int iVar3;
  
  FUN_0054c410();
  iVar3 = 0;
  this_00 = extraout_ECX;
  if (DAT_007a0950 == 0) {
    iVar2 = 0;
    piVar1 = DAT_007992b8;
    if (0 < *DAT_007992b8) {
      do {
        this_00 = (void *)(iVar3 + (int)piVar1);
        if (*(int *)((int)this_00 + 0x18) != 0) {
          FUN_004f1cb2();
          piVar1 = DAT_007992b8;
          this_00 = extraout_ECX_00;
        }
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0x78;
      } while (iVar2 < *piVar1);
    }
  }
  FUN_004cef42(this_00,(int)this);
  FUN_004cf056((int)this);
  if (*(int *)(DAT_007a08e8 + 0x78) != 0) {
    FUN_004cf3f9();
  }
  FUN_004cf4a0();
  iVar3 = (*(code *)**(undefined4 **)this)();
  if (iVar3 != 0) {
    (*(code *)**(undefined4 **)this)();
    FUN_0041d747(param_1);
  }
  return;
}

