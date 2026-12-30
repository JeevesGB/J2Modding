// FUN_00904a1a at 00904a1a

int FUN_00904a1a(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint _Size;
  int local_c;
  byte local_5;
  
  local_c = 0;
  local_5 = 0;
  do {
    piVar3 = (int *)FUN_008f1cee(0);
    if (piVar3[3] != *(int *)(param_1 + 0xe8) && -1 < piVar3[3] - *(int *)(param_1 + 0xe8)) {
      return 0;
    }
    _Size = *(uint *)(param_2 + 0x14);
    if ((uint)piVar3[2] < *(uint *)(param_2 + 0x14)) {
      _Size = piVar3[2];
    }
    memcpy(*(void **)(param_2 + 0x10),(void *)((uint)*(ushort *)(piVar3 + 4) + (int)piVar3),_Size);
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) - _Size;
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + _Size;
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) - _Size;
    local_5 = local_5 | *(byte *)((int)piVar3 + 0x12);
    local_c = local_c + _Size;
    if (_Size == piVar3[2]) {
      iVar1 = *piVar3;
      piVar2 = (int *)piVar3[1];
      *piVar2 = iVar1;
      *(int **)(iVar1 + 4) = piVar2;
      FUN_008f1c55(*(undefined4 *)(param_1 + 8),piVar3);
    }
    else {
      *(short *)(piVar3 + 4) = (short)piVar3[4] + (short)_Size;
      piVar3[2] = piVar3[2] - _Size;
    }
  } while ((*(int *)(param_2 + 0x14) != 0) && (*(int *)(param_1 + 0x40) != 0));
  if ((local_5 & 0x28) != 0) {
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_008f30c1(1,1);
  }
  return local_c;
}

