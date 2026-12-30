// FUN_004ffd0d at 004ffd0d

int FUN_004ffd0d(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_004ffb32();
  if ((void *)(iVar1 + 0x10) != (void *)0x0) {
    FUN_0042a38b((void *)(iVar1 + 0x10),param_1);
    FUN_004ff9b4((int *)(iVar1 + 0x20),param_1 + 4);
  }
  return iVar1;
}

