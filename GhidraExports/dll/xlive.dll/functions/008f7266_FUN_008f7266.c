// FUN_008f7266 at 008f7266

uint __thiscall FUN_008f7266(int param_1,undefined4 *param_2)

{
  short *psVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = param_2;
  FUN_008f0cd4(param_1);
  puVar3 = param_2;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *param_2 = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)((int)param_2 + 10) = *(undefined4 *)(param_1 + 0xbc);
  *(undefined2 *)((int)param_2 + 0xe) = *(undefined2 *)(param_1 + 0xc0);
  *(undefined1 *)(param_2 + 8) = 2;
  param_2 = (undefined4 *)0x0;
  if ((*(byte *)(param_1 + 0x3d8) & 1) != 0) {
    param_2 = (undefined4 *)(((*(char *)(param_1 + 0x324) != '\x02') - 1 & 0x22) + 2);
    if (*(int *)(param_1 + 0x32c) != 0) {
      param_2 = (undefined4 *)((uint)param_2 | 0x20);
    }
    if (*(int *)(param_1 + 0x33c) != 0) {
      param_2 = (undefined4 *)((uint)param_2 | 0x40);
    }
    if ((5 < *(uint *)(param_1 + 0x448)) && (*(int *)(param_1 + 0x44c) != 0)) {
      puVar4[1] = *(undefined4 *)(*(int *)(param_1 + 0x44c) + 0xe0);
      psVar1 = (short *)(param_1 + 0x37a);
      if ((*psVar1 == 0) || ((*(ushort *)(param_1 + 0x328) & 0x100) == 0)) {
        psVar1 = (short *)(*(int *)(param_1 + 0x44c) + 0xe4);
      }
      *(short *)(puVar4 + 2) = *psVar1;
      param_2 = (undefined4 *)((uint)param_2 | 0x80);
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x44c) + 0xcc);
      puVar4 = puVar4 + 4;
      for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    if ((*(uint *)(param_1 + 0x3d8) & 0x80000000) != 0) {
      param_2 = (undefined4 *)((uint)param_2 | 0x8000);
    }
    if (DAT_00ab5564 != 0) {
      iVar2 = FUN_008fd8f1(DAT_00ab5564);
      if (iVar2 == 0) {
        param_2 = (undefined4 *)((uint)param_2 | 0x10000);
      }
    }
  }
  FUN_008f15a5();
  return (uint)param_2;
}

