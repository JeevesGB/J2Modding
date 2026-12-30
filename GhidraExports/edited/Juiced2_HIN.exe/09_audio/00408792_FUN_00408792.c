// FUN_00408792 at 00408792

void FUN_00408792(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  int local_8;
  
  if (DAT_007d4700 != 0) {
    return;
  }
  DAT_007d4700 = 1;
  if (*(int *)(param_1 + 100) == 0) {
    FUN_00639400(*(int **)(DAT_007a08e8 + 0xc),&local_8,"audio",0,2,3);
    piVar2 = (int *)FUN_0044acb6();
    iVar3 = *piVar2;
    FUN_0040c332(&local_8);
    if (iVar3 == 0) {
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x40) + 0x40))(1);
    iVar3 = FUN_0052d380();
    *(int *)(param_1 + 100) = iVar3;
    if (iVar3 == 0) {
      return;
    }
  }
  if (*(undefined4 **)(param_1 + 0x68) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x68))(1);
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  piVar2 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_00401063(0x30,0x10,0,0,piVar2);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_0040376a((void *)(param_1 + 0x40),puVar4,(char *)0x0,"music");
    bVar5 = DAT_007a0ad4 != 0;
    *puVar4 = CGameMusic::vftable;
    if (bVar5) {
      puVar4[8] = 0xffffffff;
      puVar4[6] = 0;
      puVar4[7] = 0;
      puVar4[5] = 0;
      puVar4[10] = 0;
      puVar4[9] = 0x3f800000;
      puVar4[4] = 0;
    }
  }
  puVar1 = *(undefined4 **)(param_1 + 0x68);
  if (puVar1 != puVar4) {
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
      *(undefined4 *)(param_1 + 0x68) = 0;
    }
    *(undefined4 **)(param_1 + 0x68) = puVar4;
  }
  return;
}

