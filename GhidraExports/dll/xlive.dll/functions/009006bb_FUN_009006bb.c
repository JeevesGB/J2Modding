// FUN_009006bb at 009006bb

void __thiscall FUN_009006bb(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  DWORD DVar7;
  DWORD DVar8;
  int local_10;
  
  iVar4 = param_2;
  local_10 = -1;
  puVar1 = (undefined4 *)(param_2 + 0x14);
  if ((((undefined4 *)*puVar1 != puVar1) && (*(int *)(*(int *)(param_2 + 0xc) + 0x18) == 0)) &&
     (*(int *)(*(int *)(param_2 + 0x10) + 0x18) == 0)) {
    piVar2 = (int *)*puVar1;
    if ((*(int *)(param_2 + 8) == 0) || (*(char *)((int)piVar2 + 0x2b) == '\x04')) {
      iVar5 = FUN_008f609d(*(undefined4 *)(param_2 + 4));
      if (iVar5 == 0) {
        uVar6 = *(int *)(param_2 + 0x38) + 7U & 0xfffffff8;
      }
      else {
        uVar6 = *(int *)(param_2 + 0x38) + 0xfU & 0xfffffff0;
      }
      param_2 = uVar6 * 8 + 0x308;
    }
    else {
      param_2 = 0x610;
    }
    DVar7 = GetTickCount();
    DVar8 = *(DWORD *)(iVar4 + 0x34);
    if ((int)(*(DWORD *)(iVar4 + 0x34) - DVar7) < 0) {
      DVar8 = DVar7;
    }
    if ((int)((*(int *)(param_1 + 0x4c) + 200) - DVar8) < 0) {
      local_10 = *(int *)(param_1 + 0x48) + 1;
    }
    else {
      *(uint *)(iVar4 + 0x34) = (uint)(param_2 * 1000) / *(uint *)(iVar4 + 0x30) + DVar8;
      iVar5 = *piVar2;
      piVar3 = (int *)piVar2[1];
      *piVar3 = iVar5;
      *(int **)(iVar5 + 4) = piVar3;
      *piVar2 = 0;
      if ((**(byte **)(iVar4 + 4) & 0xe0) == 0x80) {
        if (*(int *)(param_1 + 0x44c) != 0) {
          FUN_00900326(iVar4,piVar2);
          *(undefined1 *)((int)piVar2 + 0x2b) = 1;
          goto LAB_009007c3;
        }
      }
      else if (DAT_00ab5564 != 0) {
        FUN_00900326(iVar4,piVar2);
      }
      *(undefined1 *)((int)piVar2 + 0x2b) = 0;
    }
  }
LAB_009007c3:
  FUN_008fe5bc(iVar4 + 0x1c,local_10);
  return;
}

