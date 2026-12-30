// FUN_009047b6 at 009047b6

size_t FUN_009047b6(int param_1,byte param_2,void *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  uint _Size;
  
  iVar2 = *(int *)(param_1 + 0x34);
  _Size = *(uint *)(iVar2 + 0x14);
  if (param_4 < *(uint *)(iVar2 + 0x14)) {
    _Size = param_4;
  }
  memcpy(*(void **)(iVar2 + 0x10),param_3,_Size);
  piVar1 = (int *)(*(int *)(iVar2 + 4) + 4);
  *piVar1 = *piVar1 + _Size;
  *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + _Size;
  piVar1 = (int *)(iVar2 + 0x14);
  *piVar1 = *piVar1 - _Size;
  if ((*piVar1 == 0) || ((param_2 & 0x28) != 0)) {
    FUN_008f31fd(param_1,iVar2,0,0);
  }
  FUN_009046a3(param_1,_Size);
  return _Size;
}

