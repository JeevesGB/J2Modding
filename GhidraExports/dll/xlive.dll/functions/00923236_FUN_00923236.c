// FUN_00923236 at 00923236

int __fastcall FUN_00923236(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x14c) + 0xa8))
                    (*(int **)(param_1 + 0x14c),*(undefined4 *)(param_1 + 0x2d8),4,0,&local_8);
  if (-1 < iVar1) {
    puVar2 = (undefined4 *)(param_1 + 0x294);
    puVar3 = local_8;
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    (**(code **)(**(int **)(param_1 + 0x14c) + 0xac))
              (*(int **)(param_1 + 0x14c),*(undefined4 *)(param_1 + 0x2d8));
    *(uint *)(param_1 + 0x2dc) = *(uint *)(param_1 + 0x2dc) & 0xfffffdff;
    iVar1 = 0;
  }
  return iVar1;
}

