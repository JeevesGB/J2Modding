// FUN_0068e2f0 at 0068e2f0

bool FUN_0068e2f0(int *param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  char *pcVar5;
  bool bVar6;
  
  piVar3 = (int *)FUN_0067e870(0x7c7764,0);
  iVar1 = *piVar3;
  if (iVar1 != *param_1) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    piVar2 = (int *)*param_1;
    *param_1 = *piVar3;
    if (piVar2 != (int *)0x0) {
      uVar4 = InterlockedDecrement(piVar2 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (param_1 != (int *)0x0) {
    uVar4 = InterlockedDecrement(param_1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*param_1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (param_3 != (char *)0x0) {
    pcVar5 = FUN_00690280();
    if (pcVar5 == (char *)0x0) {
      pcVar5 = FUN_00690480(param_3);
    }
    param_1[1] = (int)pcVar5;
  }
  bVar6 = true;
  param_1[3] = DAT_0078f290;
  param_1[2] = 1;
  if (param_3 == (char *)0x0) {
    bVar6 = *param_1 != 0;
  }
  else if ((*param_1 == 0) || (param_1[1] == 0)) {
    return false;
  }
  return bVar6;
}

