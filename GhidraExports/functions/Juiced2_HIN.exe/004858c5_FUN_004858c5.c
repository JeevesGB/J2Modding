// FUN_004858c5 at 004858c5

void FUN_004858c5(uint param_1)

{
  int *piVar1;
  int in_EAX;
  ulonglong uVar2;
  
  if (*(uint *)(in_EAX + 0xc) != param_1) {
    piVar1 = *(int **)(in_EAX + 0x14);
    uVar2 = FUN_006bc496();
    if ((int)uVar2 * 0x70 + *(int *)(*piVar1 + 0x140) != 0) {
      FUN_006bc496();
      FUN_00404687(*(undefined4 *)(in_EAX + 8),*(uint *)(in_EAX + 0xc));
    }
    *(uint *)(in_EAX + 0xc) = param_1;
    FUN_00404687(*(undefined4 *)(in_EAX + 8),param_1);
    piVar1 = *(int **)(in_EAX + 0x14);
    FUN_0044acb6();
    FUN_00491ba9(piVar1);
  }
  return;
}

