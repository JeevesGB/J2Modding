// FUN_0045b206 at 0045b206

void FUN_0045b206(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_14 [8];
  int local_c;
  
  iVar2 = param_1;
  if (*(int *)(*(int *)(param_1 + 4) + 0x114) == 7) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0056f0c0();
    }
    FUN_0042b5bf();
    (**(code **)(**(int **)(local_c + 0x94) + 0x34))(&param_1);
    FUN_00499328();
  }
  iVar1 = *(int *)(iVar2 + 4);
  uVar3 = 0;
  if (*(int *)(iVar1 + 0x104) - *(int *)(iVar1 + 0x100) >> 3 != 0) {
    do {
      FUN_005b7c00(uVar3);
      FUN_0042a234();
      FUN_0045b206((int)local_14);
      FUN_0042a282((int)local_14);
      iVar1 = *(int *)(iVar2 + 4);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(iVar1 + 0x104) - *(int *)(iVar1 + 0x100) >> 3));
  }
  return;
}

