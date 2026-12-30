// FUN_0085d249 at 0085d249

uint __thiscall FUN_0085d249(int param_1,undefined4 *param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint _Size;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  if (uVar1 == 0) {
    return 0x80004005;
  }
  _Size = param_3;
  if (uVar1 < param_3) {
    _Size = uVar1;
  }
  if (_Size == 1) {
    **(undefined1 **)(param_1 + 8) = *(undefined1 *)param_2;
  }
  else if (_Size == 2) {
    **(undefined2 **)(param_1 + 8) = *(undefined2 *)param_2;
  }
  else if (_Size == 4) {
    **(undefined4 **)(param_1 + 8) = *param_2;
  }
  else {
    memcpy(*(void **)(param_1 + 8),param_2,_Size);
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = _Size;
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + _Size;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - _Size;
  return -(uint)(_Size < param_3) & 0x80004005;
}

