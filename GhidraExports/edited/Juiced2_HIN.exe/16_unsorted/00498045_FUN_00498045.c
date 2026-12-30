// FUN_00498045 at 00498045

void __thiscall FUN_00498045(void *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1;
  (**(code **)(**(int **)(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8) +
                         0x110) + 0x58))(&param_1,*(undefined4 *)(param_1 + 0x24));
  if (param_1 == 0) {
    piVar1 = FUN_00571db0();
    iVar3 = FUN_00401063(0x44,0x10,0,0,piVar1);
    if (iVar3 != 0) {
      FUN_00496f59((char)*(undefined4 *)(iVar2 + 0x24),1);
    }
    FUN_00453954();
    FUN_0042a213();
  }
  else {
    piVar1 = FUN_00571db0();
    iVar2 = FUN_00401063(0x44,0x10,0,0,piVar1);
    if (iVar2 != 0) {
      FUN_00496fde();
    }
    FUN_00453954();
    FUN_0042a213();
    this = (void *)param_2;
  }
  if (this != (void *)0x0) {
    FUN_0056f0d0();
  }
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  return;
}

