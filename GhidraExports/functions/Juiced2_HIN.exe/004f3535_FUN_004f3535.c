// FUN_004f3535 at 004f3535

undefined4 __thiscall FUN_004f3535(void *this,int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = 0x118;
  do {
    uVar1 = (**(code **)(*param_1 + 8))();
    *(undefined2 *)(iVar2 + *(int *)(*(int *)((int)this + 4) + 8)) = uVar1;
    iVar2 = iVar2 + 2;
  } while (iVar2 < 0x128);
  return 1;
}

