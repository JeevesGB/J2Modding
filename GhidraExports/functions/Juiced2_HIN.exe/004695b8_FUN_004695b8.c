// FUN_004695b8 at 004695b8

undefined4 __thiscall FUN_004695b8(void *this,int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  while( true ) {
    iVar2 = (**(code **)(*param_1 + 0x10))();
    if (iVar2 != 0) break;
    uVar1 = (**(code **)(*param_1 + 8))();
    iVar2 = *(int *)((int)this + 8);
    if (*(int *)(iVar2 + 0x70) < 0x13) {
      *(undefined4 *)(iVar2 + 0x20 + *(int *)(iVar2 + 0x70) * 4) = uVar1;
      *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
    }
    else {
      FUN_00462bb4();
      FUN_004320d2();
    }
  }
  return 1;
}

