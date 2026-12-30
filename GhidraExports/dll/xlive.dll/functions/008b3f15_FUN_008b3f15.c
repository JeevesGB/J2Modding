// FUN_008b3f15 at 008b3f15

int __fastcall FUN_008b3f15(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_0094a4af(*(undefined4 *)(param_1 + 4),7);
  piVar1 = (int *)(*(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x44) * 4);
  puVar3 = (undefined4 *)(*piVar1 + 0x220);
  puVar4 = (undefined4 *)(param_1 + 0x250);
  for (iVar2 = 0x9e; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = (undefined4 *)(*piVar1 + 0x28);
  puVar4 = (undefined4 *)(param_1 + 0x58);
  for (iVar2 = 0x7e; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar2 = *piVar1;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar2 + 0x10);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar2 + 0x14);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar2 + 0x18);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar2 + 0x1c);
  puVar3 = (undefined4 *)*piVar1;
  *(undefined4 *)(param_1 + 0x2c) = *puVar3;
  *(undefined4 *)(param_1 + 0x30) = puVar3[1];
  *(undefined4 *)(param_1 + 0x34) = puVar3[2];
  *(undefined4 *)(param_1 + 0x38) = puVar3[3];
  iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x538),0);
  if (-1 < iVar2) {
    iVar2 = FUN_008a3846(*(undefined4 *)
                          (*(int *)(*(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x44) * 4) + 0x20)
                        );
    *(int *)(param_1 + 0xc) = iVar2;
    if (iVar2 == 0) {
      iVar2 = -0x7fffbffb;
    }
    else {
      iVar2 = FUN_0094a43a(*(undefined4 *)(param_1 + 4),0,100);
      if (-1 < iVar2) {
        (**(code **)(**(int **)(param_1 + 0xc) + 0x60))((undefined4 *)(param_1 + 0x1c));
      }
    }
  }
  return iVar2;
}

