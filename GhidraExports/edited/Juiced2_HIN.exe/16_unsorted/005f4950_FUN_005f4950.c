// FUN_005f4950 at 005f4950

void FUN_005f4950(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(DAT_007af28c + 0x44);
  if (iVar1 != DAT_007d4944) {
    if (iVar1 == 4) {
      piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
      (**(code **)(*piVar2 + 0xe4))(piVar2,0xa8,0);
      DAT_007d4944 = iVar1;
      return;
    }
    piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar2 + 0xe4))(piVar2,0xa8,0xf);
  }
  DAT_007d4944 = iVar1;
  return;
}

