// FUN_00612df0 at 00612df0

void FUN_00612df0(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int local_14;
  int local_8;
  int local_4;
  
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0x40);
    iVar1 = local_4 + 8;
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    iVar1 = local_4 + 0x80020;
  }
  if ((undefined4 *)(iVar1 + local_8) != (undefined4 *)0x0) {
    piVar4 = param_2;
    if (param_2 != (int *)0x0) {
      InterlockedIncrement(param_2 + 1);
    }
    piVar3 = param_1;
    if (param_1 != (int *)0x0) {
      InterlockedIncrement(param_1 + 1);
    }
    FUN_00612a00((undefined4 *)(iVar1 + local_8),piVar3,piVar4,param_3);
  }
  FUN_0056e870();
  if (param_1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(param_1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*param_1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (param_2 != (int *)0x0) {
    uVar2 = InterlockedDecrement(param_2 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*param_2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

